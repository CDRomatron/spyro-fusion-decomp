void sub_0803BC14(s32, s32, s32);

s32 sub_0801863C(u8 *arg0, s32 arg1) {
    if (arg1 < *(s32 *)(arg0 + 0x18)) {
        sub_0803BC14(*(s32 *)(arg0 + 4), *(s32 *)(arg0 + 8 + arg1 * 4), 0x101C);
        return 1;
    }
    return 0;
}
