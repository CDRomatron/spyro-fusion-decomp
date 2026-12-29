typedef struct { s16 off; s16 pad; s32 fn; } VEntry;
u32 sub_08000278(u8 *a, s32 fn);
u8 *getPlayerControlState(u8 *);

static inline u32 VCall(u8 *o, s32 off)
{
    VEntry *e = (VEntry *)(*(u8 **)o + off);
    return sub_08000278(o + e->off, e->fn);
}

void sub_08005638(u8 *o)
{
    s32 flag = 0;
    s32 mask;
    u32 t;
    if (*(s32 *)(o + 0x280) == 0) {
        if (*(s32 *)(o + 0x26C) == 0)
            flag = 1;
        if (*(s32 *)(o + 0x270) == 0)
            flag = 1;
    }
    if (flag) {
        flag = 0;
        *(s32 *)(o + 0x1A4) = flag;
        VCall(o, 0x130);
        return;
    }
    t = VCall(o, 0xC8) >> 5;
    if ((t & (mask = 1)) || ((VCall(o, 0xC8) >> 4) & mask)) {
        VCall(o, 0x128);
    } else if ((getPlayerControlState(o)[8] >> 1) & mask) {
        VCall(o, 0x160);
    }
}
