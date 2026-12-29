typedef struct { u32 a : 1; u32 b : 16; u32 c : 15; } BF;
void updateMpPaddleVelocity(void);
void *mpPaddleGetTimers(u8 *);
s32 sub_08F90C48(u8 *);
void sub_08F974B4(s32 *, u8 *, s32);
void sub_08F90788(u8 *);
void sub_08F90840(u8 *o, s32 *arg1) {
    struct Res84 { s32 a, b; };
    s32 tmp[2];
    updateMpPaddleVelocity();
    if (*(u32 *)((u8 *)mpPaddleGetTimers(o) + 4) & 0x1FFFE) {
        u32 v = *(u32 *)(o + 0xCC);
        ((BF *)(o + 0xCC))->b = ((v << 15) >> 16) - 1;
    }
    if (sub_08F90C48(o) != 2) {
        *(s32 *)(o + 4) = *(s32 *)(o + 4) + *(s32 *)(o + 0xC);
        *(s32 *)(o + 8) = *(s32 *)(o + 8) + *(s32 *)(o + 0x10);
    }
    sub_08F974B4(tmp, o + 4, *(s32 *)(o + 0xE8));
    *(struct Res84 *)(o + 4) = *(struct Res84 *)tmp;
    if (!(*(u32 *)((u8 *)mpPaddleGetTimers(o) + 4) & 0x1FFFE))
        sub_08F90788(o);
}
