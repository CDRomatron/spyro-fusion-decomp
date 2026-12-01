void sub_08029D74(u8 *o) {
    s32 *x;
    s32 *z;
    s32 *y;
    s32 *w;
    vs32 *y2;
    s32 v1, v2, v3, v4;
    s32 t1, t2, t3, t4;
    s32 q;
    x = (s32 *)(o + 0x178);
    v1 = *x;
    z = (s32 *)(o + 0x1F0);
    t1 = *z - 0x3000;
    if (v1 < t1) {
        vs32 *yy = (vs32 *)(o + 0x17C);
        q = *yy;
        *x = t1;
        *yy = q;
    }
    v2 = *x;
    t2 = *z + 0x3000;
    y = (s32 *)(o + 0x17C);
    if (v2 > t2) {
        q = *y;
        *x = t2;
        *y = q;
    }
    y2 = (vs32 *)(o + 0x17C);
    v3 = *y2;
    w = (s32 *)(o + 0x1F4);
    t3 = *w - 0x2800;
    if (v3 < t3) *y2 = t3;
    v4 = *y;
    t4 = *w + 0x1000;
    if (v4 > t4) *y = t4;
}
