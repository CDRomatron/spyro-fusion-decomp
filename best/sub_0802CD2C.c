void sub_0802CCC4(void);
void sub_0801D97C(void *);
void sub_0802CF30(void *a) {
    sub_0802CCC4();
    sub_0801D97C(a);
}

s32 sub_0802CE30(u8 *o) {
    s32 r = 0;
    if (*(s32 *)(o + 0x26C) > 0x9B) r = 1;
    return r;
}

s32 sub_0802CE18(u8 *o) {
    s32 r = 0;
    if (*(s32 *)(o + 0x26C) > 0xA0) r = 1;
    return r;
}

s32 sub_0802CD2C(u8 *o) {
    s32 r = 0;
    if (*(s32 *)(o + 0x258) == 0) r = 1;
    if (*(s32 *)(o + 0x25C) == 0) r = 1;
    if (*(s32 *)(o + 0x260) == 0) r = 1;
    if (*(s32 *)(o + 0x264) == 0) r = 1;
    return r;
}
