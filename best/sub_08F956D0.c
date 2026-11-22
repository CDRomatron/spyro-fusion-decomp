s32 sub_08F956D0(u8 *o) {
    s32 n = *(s32 *)(o + 0x58);
    s32 i;
    if (n > 1) {
        i = 0;
        if (i < n) {
        loop: {
            s32 off = i * 4;
            s32 base = (s32)(o + 0x1C);
            if (*(s32 *)(base + off) != -1)
                return 1;
            }
            i++;
            if (i < n) goto loop;
        }
    }
    return 0;
}
