typedef struct { s32 a, b, c; } V12;
extern V12 D_0805E054;
extern u8 D_02006924[];
extern void *D_02000E80[];
extern u8 D_080E8A20[];
extern void sub_080302B4(u8 *, s32 *, u8);
void sub_08005F08(void *, s32);
void sub_0802B0DC(void *, void *, s32);
void *sub_08029C8C(void);
void sub_08029B0C(void *, void *, s32);
void sub_08016CCC(u8 *o) {
    V12 v = D_0805E054;
    s32 n;
    sub_080302B4(o, &v, 0);
    n = ++*(s32 *)(o + 0x1E4);
    if (n > 4)
        sub_08005F08(D_02006924, 5);
    else
        sub_0802B0DC(*(void **)(o + 0x1C0), D_02000E80[n], 0);
    sub_08029B0C(sub_08029C8C(), D_080E8A20, 0x100);
}
