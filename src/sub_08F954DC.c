s32 sub_08F954CC(s32 arg0, s32 arg1) {
    s32 off = arg1 * 4;
    s32 *p = (s32 *)((u8 *)arg0 + 0x5C);
    return *(s32 *)((u8 *)p + off);
}

void sub_08F954DC(s32 arg0, s32 arg1, s32 arg2) {
    s32 off = arg1 * 4;
    s32 *p = (s32 *)((u8 *)arg0 + 0x6C);
    *(s32 *)((u8 *)p + off) = arg2;
}
