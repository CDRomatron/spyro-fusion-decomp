void sub_08F76DE0(void);
extern u8 D_030006E4;
void sub_08F73A64(void) {
    if (D_030006E4 != 0) sub_08F76DE0();
}

extern u8 D_02008C1D;
extern u8 D_02008C31;
extern vu32 D_04000004;
extern vu16 D_04000200;
void sub_08F6BE5C(s32, void *);
void sub_08F6D074(s32);
void sub_08F73A84(void) {
    s32 v;
    u16 t;
    sub_08F6D074((s32)&D_02008C1D);
    sub_08F6BE5C(2, &D_02008C31);
    v = D_04000004 & 0xFFFF00FF;
    v |= 0xD4 << 6;
    v |= 0x20;
    D_04000004 = v;
    t = D_04000200;
    D_04000200 = 4 | t;
}

void sub_08F739CC(void *o) {
    u8 *p = (u8 *)o + 0x78;
    u8 v = *p;
    if (v == 0) {
        *p = 1;
        *(s32 *)((u8 *)o + 0x7C) = v;
        *(s32 *)((u8 *)o + 0x80) = v;
    }
}

void sub_08F76138(s32);
void sub_08F73B4C(void);
void sub_08F73B0C(void) {
    sub_08F76138(0x70);
    sub_08F73B4C();
}
