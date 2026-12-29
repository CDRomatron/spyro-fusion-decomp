typedef struct Chan394 {
    u8 pad00[0x40];
    s32 prio;
    u8 pad44[4];
    u8 f48;
    u8 f49;
    u8 f4A;
    u8 f4B;
    u8 f4C;
    u8 pad4D[3];
} Chan394;

typedef struct Snd394 {
    u8 pad00[0xC];
    Chan394 *chans;
    u32 count;
    u8 pad14[0x74];
    u8 f88[1];
} Snd394;

extern Snd394 *gGaxState;

/**
 * Reserves a GAX sound channel for a sound request, either using a specific channel index or picking the lowest-priority eligible channel.
 * Initializes the channel's request fields and records the sound ID; returns the reserved channel index, or -1 if none is available.
 */
s32 reserveGaxChannel(s32 soundId, s32 channelIndex, s32 priority, s32 packedParam) {
    s32 idx = -1;
    s32 best = priority;
    u32 i;

    if (channelIndex == -1) {
        for (i = 0; i < gGaxState->count; i++) {
            if (gGaxState->chans[i].prio <= best) {
                idx = i;
                best = gGaxState->chans[i].prio;
            }
        }
    } else {
        idx = channelIndex;
        if ((u32)idx >= gGaxState->count)
            idx = -1;
        if (idx == -1)
            return idx;
        if (priority < gGaxState->chans[idx].prio)
            idx = -1;
    }

    if (idx != -1) {
        gGaxState->chans[idx].f4B = (packedParam != -1) ? (packedParam >> 5) + 2 : 8;
        gGaxState->chans[idx].f49 = (packedParam != -1) ? (packedParam & 0x1F) : 0;
        gGaxState->chans[idx].f4A = (packedParam != -1);
        gGaxState->chans[idx].f4C = soundId;
        gGaxState->chans[idx].prio = priority;
        gGaxState->chans[idx].f48 = 0xFF;
        gGaxState->f88[idx] = soundId;
    }
    return idx;
}
