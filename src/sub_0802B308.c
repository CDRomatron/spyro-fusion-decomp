extern u8 D_020050B8[];
extern void sub_08036DB4(void *);
void sub_0802B308(u8 *o, s32 flags) {
    *(u32 *)(o + 0x30) = (u32)&D_020050B8;
    if (flags & 1) sub_08036DB4(o);
}

extern u8 isOnGround(s32);
extern void *getPlayerControlState(void *);
u32 isPlayerInteracting(s32 arg0) {
    u32 r = 0;
    if (((u8 *)getPlayerControlState((void *)arg0))[8] & 2) {
        u8 v = isOnGround(arg0);
        r = ((u32)((0 - v) | v)) >> 31;
    }
    return r;
}

extern s32 sub_08000278(void *, s32);
extern void playSound(s32, s32, s32);
extern s32 getSoundPlayer(void);
extern void sub_0801FC10(void *);
extern u8 D_080E8708[];
void sub_0801FE98(u8 *o, u8 *a1) {
    u8 *base;
    *(u8 **)(o + 0x270) = a1;
    base = *(u8 **)a1 + 0xC8;
    if ((sub_08000278(a1 + *(s16 *)base, *(s32 *)(base + 4)) << 24) != 0) {
        playSound(getSoundPlayer(), (s32)&D_080E8708, 0x100);
        sub_0801FC10(o);
    }
}

extern void sub_0801FC10_v(void *);
void sub_0801FE88(u8 *o, s32 v) {
    *(s32 *)(o + 0x270) = v;
    sub_0801FC10(o);
}
