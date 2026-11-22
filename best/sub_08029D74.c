static inline s32 *ClampYLo(s32 *p, u8 *o) {
    s32 v = *p;
    s32 *w = (s32 *)(o + 0x1F4);
    s32 t = *w - 0x2800;
    if (v < t) *p = t;
    return w;
}

void sub_08029D74(u8 *o) {
    s32 *x = (s32 *)(o + 0x178);
    s32 *z;
    s32 *y;
    s32 *w;
    s32 v1, t1, v2, t2, v4, t4;
    v1 = *x;
    z = (s32 *)(o + 0x1F0);
    t1 = *z - 0x3000;
    if (v1 < t1) {
        s32 *yy = (s32 *)(o + 0x17C);
        s32 q = *yy;
        *x = t1;
        *yy = q;
    }
    v2 = *x;
    t2 = *z + 0x3000;
    y = (s32 *)(o + 0x17C);
    if (v2 > t2) {
        s32 q = *y;
        *x = t2;
        *y = q;
    }
    w = ClampYLo(y, o);
    v4 = *y;
    t4 = *w + 0x1000;
    if (v4 > t4) *y = t4;
}
