s16 sub_080390C4(s32, s16);

void sub_08039450(u16 *arg0, s32 arg1, s16 arg2, s16 *arg3) {
    u16 *src = arg0;
    s16 *dst = arg3;
    s32 v;
    s16 a, b, rr, neg, tbl;
    s32 cnt;

    tbl = ((u16 *)0x08FB3FF4)[(s16)arg1];
    v = 6 - arg2;
    if (v < -32768)
        v = -32768;
    else if (v > 32767)
        v = 32767;
    a = v;
    v = a - 1;
    if (v < -32768)
        v = -32768;
    else if (v > 32767)
        v = 32767;
    b = v;
    rr = sub_080390C4(1, b);
    neg = -a;
    for (cnt = 12; cnt != -1; cnt--) {
        s32 q, p, x;
        s16 y;
        q = (s32)(((u32)*src++ << 29) + 0x90000000) >> 16;
        p = ((tbl * q) + 0x4000) * 2;
        y = (s16)((p >> 16) + rr);
        if (a > 15) {
            x = 0;
            if (y < 0)
                x = -1;
        } else if (a <= -16) {
            x = 0;
        } else if (a < 0) {
            x = y << neg;
        } else {
            x = y >> a;
        }
        *dst++ = x;
    }
}
