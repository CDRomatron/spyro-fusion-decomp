extern u8 D_08062884[];
s32 sub_08014898(void);

s32 sub_08014CCC(s32 arg1, s32 arg2) {
    s32 *p = (s32 *)(D_08062884 + arg1 * 12);
    return p[1] + arg2 * 36;
}

void sub_08014C30(u8 *a, s32 b, s32 unused, s32 c) {
    s32 off = sub_08014898() * 4 + b * 72;
    a = a + 0x34;
    *(s32 *)(a + off) = c;
}
