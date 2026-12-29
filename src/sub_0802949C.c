extern u8 D_02006FC0[];
void destroyObjectList(void *, s32);
void sub_080293F4(void) { destroyObjectList(D_02006FC0, 2); }
void initObjectList(void *, s32);
void sub_080293E4(void) { initObjectList(D_02006FC0, 0x18); }

extern s32 D_02006FD0;
void sub_08036DA4(s32);
void sub_08029484(void) {
    if (D_02006FD0 != 0) sub_08036DA4(D_02006FD0);
    D_02006FD0 = 0;
}

extern s32 D_02006FD4;
s32 sub_08036DAC(s32);
void sub_0802949C(void) {
    s32 *p = &D_02006FD0;
    *p = sub_08036DAC(0x600);
    D_02006FD4 = 0;
}
