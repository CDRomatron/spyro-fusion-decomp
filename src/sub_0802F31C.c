extern void sub_0802F128(void *, void *, s32, s32);
extern s32 D_020070D8;
extern s32 *D_020070D4;
s32 sub_0802F31C(void *a0, void *a1, s32 a2, s32 a3) {
    D_020070D8 = a3;
    sub_0802F128(a0, a1, *D_020070D4, a2);
    return D_020070D8 - a3;
}
