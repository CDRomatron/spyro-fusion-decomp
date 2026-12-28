typedef struct { s32 *p; } Holder;
typedef struct { s32 y0, y1; } Y;
u8 sub_0802F3D4(void **arg0, s32 *arg1) {
    s32 *p;
    s32 r;
    Holder h;
    Y v;
    v.y0 = arg1[0] >> 8;
    v.y1 = arg1[1] >> 8;
    r = 0;
    h.p = *arg0;
    p = h.p;
    if (p[0] <= v.y0 && p[2] >= v.y0) {
        s32 lo = p[1];
        s32 b = p[3];
        s32 a = lo;
        if (a > b)
            lo = b;
        if (lo <= v.y1) {
            s32 hi = a;
            if (hi < b)
                hi = b;
            if (hi >= v.y1)
                r = 1;
        }
    }
    return r;
}
