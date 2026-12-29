extern u8 D_08029D61;
extern u8 D_08029D55;
extern vu32 D_04000004;
extern vu16 D_04000200;
void setInterruptHandler(s32, void *);
void addVBlankCallback(s32);
void sub_08029D10(void) {
    s32 v;
    u16 t;
    addVBlankCallback((s32)&D_08029D61);
    setInterruptHandler(2, &D_08029D55);
    v = D_04000004 & 0xFFFF00FF;
    v |= 0xD4 << 6;
    v |= 0x20;
    D_04000004 = v;
    t = D_04000200;
    D_04000200 = 4 | t;
}
