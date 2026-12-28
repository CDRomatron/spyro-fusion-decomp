void sub_0801926C(void);
s32 sub_08036DAC(s32);

void sub_080220B0(s32 *arg0, s32 arg1, s32 arg2) {
    s32 *p;
    s32 i;
    sub_0801926C();
    arg0[0] = sub_08036DAC(arg0[1] * 4);
    for (i = 0; i < arg0[1]; i++) {
        s32 base = arg0[0];
        p = (s32 *)(i * 4 + base);
        *p = sub_08036DAC(arg0[2] * 2);
    }
}
