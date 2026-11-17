s32 sub_080001C4(s32, s32, s32);

s32 sub_080186C4(u8 *arg0, s32 arg1, s32 arg2) {
    return sub_080001C4(*(s32 *)(arg0 + 4), arg2, arg1) == arg1;
}
