extern u8 D_02006924[];
extern void sub_08005E28(void);
extern s32 sub_08005F1C(void *);
extern void sub_08005F14(void *, s32);
extern void sub_08007130(s32);
void sub_0802D888(void) {
    sub_08005E28();
    sub_08005F14(D_02006924, sub_08005F1C(D_02006924) / 2);
    sub_08007130(0);
}
