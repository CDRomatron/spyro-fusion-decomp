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

extern Snd394 *D_0200AEBC;

s32 sub_08038394(s32 arg0, s32 arg1, s32 prio, s32 arg3) {
    s32 idx = -1;
    s32 best = prio;
    u32 i;

    if (arg1 == -1) {
        for (i = 0; i < D_0200AEBC->count; i++) {
            if (D_0200AEBC->chans[i].prio <= best) {
                idx = i;
                best = D_0200AEBC->chans[i].prio;
            }
        }
    } else {
        idx = arg1;
        if ((u32)idx >= D_0200AEBC->count)
            idx = -1;
        if (idx == -1)
            return idx;
        if (prio < D_0200AEBC->chans[idx].prio)
            idx = -1;
    }

    if (idx != -1) {
        D_0200AEBC->chans[idx].f4B = (arg3 != -1) ? (arg3 >> 5) + 2 : 8;
        D_0200AEBC->chans[idx].f49 = (arg3 != -1) ? (arg3 & 0x1F) : 0;
        D_0200AEBC->chans[idx].f4A = (arg3 != -1);
        D_0200AEBC->chans[idx].f4C = arg0;
        D_0200AEBC->chans[idx].prio = prio;
        D_0200AEBC->chans[idx].f48 = 0xFF;
        D_0200AEBC->f88[idx] = arg0;
    }
    return idx;
}
