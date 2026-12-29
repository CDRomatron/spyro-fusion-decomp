extern GaxEngine *gGaxStateOv1;
extern s32 gGaxPitchTableOv1[];    /* one octave of frequencies, GAX_OCTAVE entries */

/* This overlay is linked with its own copy of the libgcc indirect-call veneers. */
extern void _call_via_r3(void) __attribute__((alias("_call_via_r3_08F6D460")));

/**
 * The first EWRAM overlay's copy of gaxMixVoice: mixes one GAX voice into the current frame's sound buffer.
 * isFx selects the sound effect rate and skips the song's volume and transpose. Returns 1 if the voice was mixed,
 * 0 if it has nothing to play. Unlike the main copy, a one-shot wave "loops" back to the start of wave 0.
 */
s32 gaxMixVoiceOv1(GaxVoice *voice, GaxPlayer *player, GaxSong *song, u8 isFx)
{
    volatile s32 step;
    GaxMixParams mix;
    s32 frequency;
    s32 end;
    GaxWave *wave;
    GaxInstrument *instrument;
    s32 pitch;
    GaxEngine *volumeEngine;
    GaxEngine *mixEngine;
    u32 volume;
    s32 octavesDown;
    u8 modulating;
    s32 looping;
    s32 (*mulHigh)(s32, s32) = (s32 (*)(s32, s32))0x0200D7EC; /* this overlay's mulHighU32, ARM code */

    instrument = voice->instrument;
    if (instrument == NULL || voice->pitch == GAX_PITCH_SILENT || voice->waveIndex > GAX_MAX_WAVES - 1)
        return 0;
    wave = &song->waves[instrument->waveIds[voice->waveIndex]];
    if (wave->data == 0)
        return 0;

    pitch = voice->pitch + voice->vibrato;
    if (voice->fixedPitch == 0) {
        pitch += voice->notePitch;
        if (isFx == 0)
            pitch += voice->orders[player->orderIndex].transpose << 5;
    }
    pitch += voice->instrument->waves[voice->waveIndex].tune;
    if (pitch > 0xEF1)
        pitch = 0xEF1;
    if (pitch < 0)
        pitch = 0;

    /* The table covers octave 8; double it for octave 9 and halve it for each octave below. */
    if (pitch > 9 * GAX_OCTAVE - 1) {
        frequency = gGaxPitchTableOv1[pitch - 9 * GAX_OCTAVE] * 2;
    } else {
        s32 *table;
        pitch -= 8 * GAX_OCTAVE;
        octavesDown = 0;
        table = gGaxPitchTableOv1;
        for (; pitch < 0; octavesDown++)
            pitch += GAX_OCTAVE;
        frequency = table[pitch] >> octavesDown;
    }

    volume = (((((voice->envelopeVolume * voice->stepVolume) >> 8) * voice->noteVolume >> 8) * voice->mixVolume >> 8) * player->volume) >> 8;
    if (isFx == 0)
        volume = (song->volume * volume) >> 8;
    volumeEngine = gGaxStateOv1;
    volume >>= volumeEngine->volumeShift;
    gGaxStateOv1->totalVolume += volume << volumeEngine->volumeShift;
    step = mulHigh(frequency, volumeEngine->stepScale[isFx]);
    looping = 0;
    if (voice->instrument->waves[voice->waveIndex].modulate == 0 && voice->instrument->waves[voice->waveIndex].loopStart < voice->instrument->waves[voice->waveIndex].loopEnd)
        looping = 1;
    end = wave->length << GAX_FRACTION_BITS;
    mixEngine = gGaxStateOv1;
    mix.buffer = mixEngine->mixBuffer;
    mix.sampleCount = mixEngine->output->samplesPerFrame;
    mix.volume = volume;
    mix.step = step;
    if (looping) {
        s32 loopEnd;
        loopEnd = voice->instrument->waves[voice->waveIndex].loopEnd;
        end = loopEnd << GAX_FRACTION_BITS;
        mix.loopLength = (loopEnd - voice->instrument->waves[voice->waveIndex].loopStart) << GAX_FRACTION_BITS;
    }
    modulating = voice->modulating;
    if (modulating) {
        end = (voice->windowPosition + voice->instrument->waves[voice->waveIndex].windowSize) << GAX_FRACTION_BITS;
        mix.loopLength = voice->instrument->waves[voice->waveIndex].windowSize << GAX_FRACTION_BITS;
    }
    mix.waveEnd = wave->data + (end >> GAX_FRACTION_BITS);
    mix.position = voice->position - end;
    if (!looping && !modulating)
        mix.loopLength = (mix.waveEnd - song->waves->data) << GAX_FRACTION_BITS;

    if (!modulating && looping && voice->instrument->waves[voice->waveIndex].pingpong) {
        mix.step *= voice->loopDirection;
        _call_via_r1_08F6D458(&mix, gGaxStateOv1->mixVoicePingpong);
        if (mix.step < 0) {
            voice->loopDirection = -1;
            voice->position = mix.position + end - mix.loopLength;
        } else {
            voice->loopDirection = 1;
            voice->position = mix.position + end;
        }
    } else {
        _call_via_r1_08F6D458(&mix, gGaxStateOv1->mixVoice);
        voice->position = mix.position + end;
        if (voice->position < 0) {
            /* A one-shot wave ran out. */
            voice->pitch = GAX_PITCH_SILENT;
            voice->pitchSlide = 0;
            if (voice->stepSpeed == 0)
                voice->envelopeState = 0x80000000;
        }
    }
    return 1;
}
