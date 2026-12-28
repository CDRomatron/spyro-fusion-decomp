extern s32 D_02006998;
extern u16 sub_0803B030(u16, void *);
u8 sub_0800A8D8(s32 p) {
    u16 r = 0;
    s32 i;
    for (i = 0; i < D_02006998 && r == 0; i++) {
        r = sub_0803B030((u16)i, p);
        p += 8;
    }
    return r == 0;
}
