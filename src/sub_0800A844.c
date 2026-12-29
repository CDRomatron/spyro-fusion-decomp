extern void sub_080289B4(void);
extern void sub_08007130(s32);
extern void sub_080070E4(s32);

void sub_0800A830(void) {
    sub_080289B4();
    sub_08007130(8);
    sub_080070E4(0xD9);
}

extern u8 D_020024A8[];
extern void sub_08028E1C(void *);

s32 sub_0800A844(void **o, s32 arg1) {
    sub_08028E1C(o);
    *o = D_020024A8;
    return o;
}

extern s32 D_02006998;
extern u16 sub_0803B030(u16, void *);

s32 sub_0800A8D8(u8 *p) {
    u16 r = 0;
    s32 i;
    for (i = 0; i < D_02006998 && r == 0; i++) {
        r = sub_0803B030((u16)i, p);
        p += 8;
    }
    return r == 0;
}

extern void selectEepromSize(u32);

void sub_0800A914(s32 arg0) {
    s32 t = arg0;
    s32 *pd = &D_02006998;
    s32 y;
    if (t < 0) arg0 += 0x3F;
    *pd = arg0 >> 6;
    y = t;
    if (y < 0) y += 0x3FF;
    selectEepromSize((u32)(y << 6) >> 16);
}
