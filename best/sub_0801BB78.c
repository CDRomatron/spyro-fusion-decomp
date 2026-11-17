s32 sub_0801BB78(u8 *arg0, s32 arg1) {
    s32 r = 0;
    s32 i = 0;
    u8 *p = arg0;
    if (*(s32 *)(p + 0x154) != arg1) {
        p = p + 0x154;
        while (1) {
            p += 4;
            i++;
            if (i > 0xF) {
                break;
            }
            if (*(s32 *)p == arg1) {
                r = i;
                break;
            }
        }
    }
    *(s32 *)(arg0 + 0x154 + r * 4) = 0;
    return r;
}
