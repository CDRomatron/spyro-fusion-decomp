void sub_08039FBC(void *);
s32 sub_0803B83C(s64, s64);
extern u8 *D_0200AEBC;

void sub_0803A974(u8 *p) {
    u8 *r5;

    sub_08039FBC(p);
    p[0x4B] = 0;
    p[0x49] = 0;
    p[0x48] = 0;
    p[0x4C] = 0;
    p[0x4A] = 0;
    r5 = D_0200AEBC;
    p[1] = r5[0x5B];
    p[0xD] = 0xFF;
    if (*(s32 *)(r5 + 0x44) == 0) {
        s64 m = *(u16 *)(*(u8 **)(r5 + 0x2C) + 2);
        *(s32 *)(r5 + 0x44) = sub_0803B83C(0x100000000LL, m);
    }
}
