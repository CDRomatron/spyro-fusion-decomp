s16 sub_080390C4(u16 x, s32 n) {
    s32 r;
    s32 v;
    if (n > 15) return 0;
    if (n <= -16) {
        r = 0;
        if ((s32)(x << 16) < 0) r = -1;
        return r;
    }
    if (n < 0) {
        s32 m = -n;
        v = (s16)x;
        if (m > 15) {
            r = 0;
            if (v < 0) r = -1;
            return r;
        }
        if (m <= -16) return 0;
        if (m >= 0) v = v >> m;
        else v = v << n;
        return (s16)v;
    }
    return (s16)((s16)x << n);
}
