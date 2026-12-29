extern GaxEngine *gMpGaxState;
s32 mpDivide(s32, s32);

/**
 * Reads the next row of a music voice's packed pattern and starts what it asks for: a note, an instrument and
 * one effect, such as a slide, a volume or a new song speed. Rows can be skipped in runs, and a note can be put off
 * by a few frames; the caller then calls again with startDelayedNote set to play it.
 * This is the link multiplayer program's own copy of gaxReadPatternRow.
 */
void mpGaxReadPatternRow(GaxVoice *voice, GaxPlayer *player, u8 startDelayedNote)
{
    u32 param;
    u32 instrumentId;
    u32 note;
    u32 effect;
    u8 *row;
    GaxSong *song;

    voice->volumeSlide = 0;
    voice->noteSlide = 0;
    voice->noteDelay = 0;
    if (startDelayedNote == 0) {
        if (player->patternStart) {
            voice->patternData = player->song->patterns + voice->orders[player->orderIndex].patternOffset;
            voice->emptyRows = 0;
            voice->emptyPattern = *(voice->patternData++);
        }
        if (voice->emptyPattern)
            return;
        if (voice->emptyRows) {
            voice->emptyRows--;
            return;
        }

        /*
         * Packed rows, in hex: FF n = n empty rows; 80 = one empty row; 80+note instrument (note up to 79);
         * FA..FE effect param; or, with the top bit clear, note instrument effect param.
         */
        row = voice->patternData;
        if (*row == 0xFF) {
            voice->emptyRows = row[1] - 1;
            voice->patternData = row + 2;
            return;
        }
        if (*row & 0x80) {
            u32 packedNote = *row & 0x7F;
            if (packedNote == 0) {
                voice->patternData = row + 1;
                return;
            }
            if (packedNote <= 0x79) {
                note = packedNote;
                instrumentId = row[1];
                param = 0;
                effect = param;
                voice->patternData = row + 2;
            } else {
                note = 0;
                instrumentId = 0;
                effect = row[1];
                param = row[2];
                voice->patternData = row + 3;
            }
        } else {
            note = row[0];
            instrumentId = row[1];
            effect = row[2];
            param = row[3];
            voice->patternData = row + 4;
        }
        if (effect == GAX_EFFECT_EXTENDED && (param >> 4) == 0xD) {
            voice->noteDelay = param & 0xF;
            voice->delayedNote = note;
            voice->delayedInstrument = instrumentId;
            return;
        }
    } else {
        note = voice->delayedNote;
        instrumentId = voice->delayedInstrument;
        param = 0;
        effect = param;
    }

    if (effect != GAX_EFFECT_TONE_PORTAMENTO) {
        if (note == GAX_NOTE_OFF) {
            if (voice->instrument && voice->instrument->envelope->sustainPoint == GAX_ENVELOPE_NONE) {
                voice->pitch = GAX_PITCH_SILENT;
                voice->pitchSlide = 0;
                voice->envelopeState = 0x80000000;
                voice->instrument = NULL;
            }
            voice->released = 1;
        } else if (note > GAX_NOTE_OFF) {
            voice->notePitch = (note - 2) << 5;
            voice->released = 0;
        }
    }

    song = player->song;
    if (instrumentId) {
        GaxInstrument *instrument = song->instruments[instrumentId];
        voice->instrument = instrument;
        voice->envelopeTime = 0;
        voice->vibratoPhase = 0;
        voice->vibratoTimer = instrument->vibratoDelay;
        voice->stepIndex = 0;
        voice->stepTimer = 0;
        voice->stepLoopCount = 0;
        voice->noteVolume = 0xFF;
        voice->released = 0;
        voice->portamentoSpeed = 0;
        voice->portamentoTarget = 0;
        voice->stepSpeed = instrument->stepSpeed;
        if (instrument->empty) {
            voice->instrument = NULL;
        } else {
            u8 (*report)[4] = ((GaxOverlayParams *)gMpGaxState->params)->instrumentReport;
            if (report && voice->reportSlot >= 0)
                report[voice->reportSlot][0] = instrumentId;
        }
    }

    switch (effect) {
    case GAX_EFFECT_SLIDE_UP:
        voice->noteSlide = param;
        break;
    case GAX_EFFECT_SLIDE_DOWN:
        voice->noteSlide = -param;
        break;
    case GAX_EFFECT_TONE_PORTAMENTO:
        if (param != 0) {
            voice->portamentoTarget = (note - 2) << 5;
            voice->portamentoSpeed = mpDivide(voice->portamentoTarget - voice->notePitch, param);
        }
        break;
    case GAX_EFFECT_ALTERNATE_SPEED:
        player->speed = (param >> 4) | ((param << 8) & 0xF00);
        player->rowTimer = player->speed - 1;
        break;
    case GAX_EFFECT_VOLUME_UP:
        voice->volumeSlide = param;
        break;
    case GAX_EFFECT_VOLUME_DOWN:
        voice->volumeSlide = -param;
        break;
    case GAX_EFFECT_SET_VOLUME:
        voice->noteVolume = param;
        break;
    case GAX_EFFECT_PATTERN_BREAK:
        player->patternBreak = 1;
        player->breakRow = param;
        break;
    case GAX_EFFECT_SET_SPEED:
        player->speed = param;
        player->rowTimer = param - 1;
        break;
    }
}
