extern GaxSfxState *gGaxStateOv1;

/**
 * Reserves a GAX SFX channel for a sound. If channel is -1, picks the
 * lowest-priority channel at or below the requested priority; otherwise
 * validates the requested channel. On success initializes the channel state
 * and returns the channel index, or -1 if none is available.
 */
s32 reserveGaxSfxChannel(s32 soundId, s32 channel, s32 priority, s32 param) {
    s32 idx = -1;
    s32 best = priority;
    u32 i;

    if (channel == -1) {
        for (i = 0; i < gGaxStateOv1->channelCount; i++) {
            if (gGaxStateOv1->channels[i].priority <= best) {
                idx = i;
                best = gGaxStateOv1->channels[i].priority;
            }
        }
    } else {
        idx = channel;
        if ((u32)idx >= gGaxStateOv1->channelCount)
            idx = -1;
        if (idx == -1)
            return idx;
        if (priority < gGaxStateOv1->channels[idx].priority)
            idx = -1;
    }

    if (idx != -1) {
        gGaxStateOv1->channels[idx].paramHi = (param != -1) ? (param >> 5) + 2 : 8;
        gGaxStateOv1->channels[idx].paramLo = (param != -1) ? (param & 0x1F) : 0;
        gGaxStateOv1->channels[idx].hasParam = (param != -1);
        gGaxStateOv1->channels[idx].soundId = soundId;
        gGaxStateOv1->channels[idx].priority = priority;
        gGaxStateOv1->channels[idx].volume = 0xFF;
        gGaxStateOv1->channelSoundIds[idx] = soundId;
    }
    return idx;
}
