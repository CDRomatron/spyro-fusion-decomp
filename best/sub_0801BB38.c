void sub_0801BB38(u8 *p, s32 arg1) {
    s32 off = arg1 << 2;
    u8 *base = p + 0x114;
    s32 *flag = (s32 *)(base + off);
    if (*flag != 0) {
        s32 *q = (s32 *)(p + 0x104);
        if (q[2] < q[1]) {
            s32 *n = (s32 *)(p + 0x10C);
            s32 k = *n;
            s32 *buf = *(s32 **)(p + 0x104);
            buf[k] = arg1;
            *n = k + 1;
        }
        *flag = 0;
    }
}
