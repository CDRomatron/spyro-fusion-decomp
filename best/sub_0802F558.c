extern s32 sub_0800025C(s32, s32);
extern s32 sub_080366E8(s32, s32);

s32 sub_0802F3D4(void **arg0, s32 *arg1) {
    s32 *p;
    s32 y0, y1, r, var1, var2;
    p = *arg0;
    y0 = arg1[0] >> 8;
    y1 = arg1[1] >> 8;
    r = 0;
    if (p[0] <= y0 && p[2] >= y0) {
        var1 = p[1];
        var2 = p[3];
        if (var1 > var2) var1 = var2;
        if (var1 <= y1) {
            var1 = p[1];
            if (var1 < var2) var1 = var2;
            if (var1 >= y1) r = 1;
        }
    }
    return r;
}

s32 sub_0802F558(s32 **arg0) {
    s32 *p = *arg0;
    return sub_080366E8(p[3] - p[1], p[2] - p[0]);
}

s32 sub_0802F570(s32 **arg0) {
    s32 *p = *arg0;
    s32 dy = p[1] - p[3];
    s32 dx = p[2] - p[0];
    if (dy == 0)
        return 0;
    return sub_0800025C(dx << 8, dy);
}

s32 sub_0802F594(s32 **arg0) {
    s32 *p = *arg0;
    s32 dy = p[1] - p[3];
    s32 dx = p[2] - p[0];
    if (dx == 0)
        return 0;
    return sub_0800025C(dy << 8, dx);
}
