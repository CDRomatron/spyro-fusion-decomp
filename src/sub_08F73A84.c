extern u8 D_02008C1D;
extern u8 D_02008C31;
extern vu32 D_04000004;
extern vu16 D_04000200;
void multibootSetInterruptHandler(s32, void *);
void sub_08F6D074(s32);
void sub_08F73A84(void *arg0) {
    s32 v;
    u16 t;
    sub_08F6D074((s32)&D_02008C1D);
    multibootSetInterruptHandler(2, &D_02008C31);
    v = D_04000004 & 0xFFFF00FF;
    v |= 0xD4 << 6;
    v |= 0x20;
    D_04000004 = v;
    t = D_04000200;
    D_04000200 = 4 | t;
}
