void sub_08F93AF8(u8 *arg0, s32 arg1) {
    s32 *p = (s32 *)(arg0 + 0x114 + arg1 * 4);
    if (*p != 0) {
        u8 *q = arg0 + 0x104;
        if (*(s32 *)(q + 8) < *(s32 *)(q + 4)) {
            s32 idx = *(s32 *)(arg0 + 0x10C);
            ((s32 *)*(s32 **)q)[idx] = arg1;
            *(s32 *)(arg0 + 0x10C) = idx + 1;
        }
        *p = 0;
    }
}

s32 sub_08F954CC(s32 arg0, s32 arg1) {
    return *(s32 *)((u8 *)arg0 + 0x5C + arg1 * 4);
}

void sub_08F954DC(s32 arg0, s32 arg1, s32 arg2) {
    *(s32 *)((u8 *)arg0 + 0x6C + arg1 * 4) = arg2;
}
