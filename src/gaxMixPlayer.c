extern GaxEngine *gGaxState;
extern u8 gaxUpdateSongVoice(GaxVoice *, GaxPlayer *);
extern u8 gaxUpdateFxVoice(GaxFxVoice *, GaxPlayer *);
extern s32 gaxUpdateSpeech(void *);

/**
 * Mixes one frame of a GAX player (song or jingle), its sound effects and speech into the engine's mix
 * buffer. Voices that go through the echo are mixed first, then the echo is applied, then the
 * remaining voices are added. The engine's mixPass limits this to the song or the sound effects.
 * Returns nonzero if anything was mixed.
 */
s32 gaxMixPlayer(GaxPlayer *player)
{
    u8 mixed = 0;
    u32 i;
    s32 j;
    GaxEchoParams params;

    if (gGaxState->mixPass <= GAX_MIX_SONG && gGaxState->songState == GAX_SONG_PLAYING) {
        for (i = 0; i < player->loadedSong->echoVoiceCount; i++)
            mixed |= gaxUpdateSongVoice(&player->voices[i], player);
    }
    if (gGaxState->fxReverb) {
        for (i = 0; i < gGaxState->fxVoiceCount; i++)
            mixed |= gaxUpdateFxVoice((GaxFxVoice *)gGaxState->fxVoices + i, player);
    }

    if (gGaxState->mixPass <= GAX_MIX_SONG) {
        if (player->loadedSong->echoVoiceCount != 0) {
            s32 audible = 0;

            for (j = 0; j < player->loadedSong->voiceCount; j++) {
                if (player->voices[j].mixVolume != 0)
                    audible = 1;
            }
            if (!(gGaxState->fxReverb == 0 && gGaxState->songState == GAX_SONG_PAUSED)
                && player->speed != 0 && player->volume != 0 && audible > 0) {
                params.mixSize = gGaxState->output->samplesPerFrame * gGaxState->output->channels * 2;
                params.mixBuffer = gGaxState->mixBuffer;
                params.echoBuffer = gGaxState->echoBuffer;
                params.echoBufferSize = gGaxState->echoBufferSize;
                params.echo = &player->echo;
                params.volumeBefore = gGaxState->totalVolume;
                gGaxState->totalVolume += GAX_FULL_VOLUME;
                params.volumeAfter = gGaxState->totalVolume;
                gGaxState->applyEcho(&params);
            }
        }
        if (gGaxState->mixPass <= GAX_MIX_SONG && gGaxState->songState == GAX_SONG_PLAYING) {
            for (j = player->loadedSong->echoVoiceCount; j < player->loadedSong->voiceCount; j++)
                mixed |= gaxUpdateSongVoice(&player->voices[j], player);
        }
    }

    if (gGaxState->fxReverb == 0 && (gGaxState->mixPass == GAX_MIX_ALL || gGaxState->mixPass == GAX_MIX_FX)) {
        for (i = 0; i < gGaxState->fxVoiceCount; i++)
            mixed |= gaxUpdateFxVoice((GaxFxVoice *)gGaxState->fxVoices + i, player);
    }
    if ((gGaxState->params->flags & GAX_SPEECH)
        && (gGaxState->mixPass == GAX_MIX_ALL || gGaxState->mixPass == GAX_MIX_FX))
        mixed |= gaxUpdateSpeech(gGaxState->speech);

    if (gGaxState->songState == GAX_SONG_RESUMING)
        gGaxState->songState = GAX_SONG_PLAYING;
    return mixed;
}
