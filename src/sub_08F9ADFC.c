extern u8 D_0300074C[];
void sub_08F9ADFC(void **o) {
    o[0] = D_0300074C;
}

void sub_08F999F0(u8 *);
s32 sub_08F9A850(s64, s64);
void sub_08F9A39C(u8 *p) {
    u8 *r5;

    sub_08F999F0(p);
    p[0x4B] = 0;
    p[0x49] = 0;
    p[0x48] = 0;
    p[0x4C] = 0;
    p[0x4A] = 0;
    r5 = *(u8 **)0x03002EFC;
    p[1] = r5[0x5B];
    p[0xD] = 0xFF;
    if (*(s32 *)(r5 + 0x44) == 0) {
        s64 m = *(u16 *)(*(u8 **)(r5 + 0x2C) + 2);
        *(s32 *)(r5 + 0x44) = sub_08F9A850(0x100000000LL, m);
    }
}

void sub_08F99982(void) {
}

s32 sub_08F9764C(s32 **o) {
    return **o;
}
