void sub_08029D74(u8 *o) {
    s32 *x = (s32 *)(o + 0x178);
    s32 *z = (s32 *)(o + 0x1F0);
    s32 *yp;
    s32 xv, zv, yv, t;
    xv = *x;
    zv = *z;
    t = zv - 0x3000;
    if (xv < t) {
        s32 q = *(s32 *)(o + 0x17C);
        *x = t;
        *(volatile s32 *)(o + 0x17C) = q;
    }
    xv = *x;
    zv = *z;
    t = zv + 0x3000;
    yp = (s32 *)(o + 0x17C);
    if (xv > t) {
        yv = *yp;
        *x = t;
        *(volatile s32 *)yp = yv;
    }
    yv = *yp;
    t = *(s32 *)(o + 0x1F4) - 0x2800;
    if (yv < t) *yp = t;
    yv = *yp;
    t = *(s32 *)(o + 0x1F4) + 0x1000;
    if (yv > t) *yp = t;
}
