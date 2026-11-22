s16 sub_080390C4(s32, s16);
static inline s16 clamp16(s32 v) {
    if (v < -32768) return -32768;
    if (v > 32767) return 32767;
    return v;
}
void sub_08039450(u16 *arg0, s32 arg1, s16 arg2, s16 *arg3) {
    u16 *src = arg0;
    s16 *dst = arg3;
    u16 *tab = (u16 *)0x08FB3FF4;
    s16 tbl = tab[(s16)arg1];
    s16 a = clamp16(6 - arg2);
    u16 au = a;
    s16 b = clamp16(a - 1);
    s16 rr = sub_080390C4(1, b);
    s16 neg = -a;
    s32 cnt;
    for (cnt = 12; cnt != -1; cnt--) {
        s32 q, p, x;
        s16 y;
        q = (s32)(((u32)*src++ << 29) + 0x90000000) >> 16;
        p = ((tbl * q) + 0x4000) * 2;
        y = (s16)((p >> 16) + rr);
        if (a > 15) {
            x = 0;
            if (y < 0) x = -1;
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
