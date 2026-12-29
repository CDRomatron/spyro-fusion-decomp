extern GaxSfxState *gMpGaxState;

/**
 * Reserves a multiplayer GAX SFX channel for a sound. If channel is -1, picks
 * the lowest-priority channel at or below the requested priority; otherwise
 * validates the requested channel. On success initializes the channel state
 * and returns the channel index, or -1 if none is available.
 */
s32 reserveMpGaxSfxChannel(s32 soundId, s32 channel, s32 priority, s32 param) {
    s32 idx = -1;
    s32 best = priority;
    u32 i;

    if (channel == -1) {
        for (i = 0; i < gMpGaxState->channelCount; i++) {
            if (gMpGaxState->channels[i].priority <= best) {
                idx = i;
                best = gMpGaxState->channels[i].priority;
            }
        }
    } else {
        idx = channel;
        if ((u32)idx >= gMpGaxState->channelCount)
            idx = -1;
        if (idx == -1)
            return idx;
        if (priority < gMpGaxState->channels[idx].priority)
            idx = -1;
    }

    if (idx != -1) {
        gMpGaxState->channels[idx].paramHi = (param != -1) ? (param >> 5) + 2 : 8;
        gMpGaxState->channels[idx].paramLo = (param != -1) ? (param & 0x1F) : 0;
        gMpGaxState->channels[idx].hasParam = (param != -1);
        gMpGaxState->channels[idx].soundId = soundId;
        gMpGaxState->channels[idx].priority = priority;
        gMpGaxState->channels[idx].volume = 0xFF;
        gMpGaxState->channelSoundIds[idx] = soundId;
    }
    return idx;
}
