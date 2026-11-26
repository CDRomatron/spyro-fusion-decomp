typedef struct { s32 *p; } Holder;
typedef struct { s32 y0, y1; } Y;
s32 sub_0802F3D4(void **arg0, s32 *arg1) {
    s32 *p;
    s32 r, var1, var2, orig;
    Holder h;
    Y v;
    v.y0 = arg1[0] >> 8;
    v.y1 = arg1[1] >> 8;
    r = 0;
    h.p = *arg0;
    p = h.p;
    if (p[0] <= v.y0 && p[2] >= v.y0) {
        var1 = p[1];
        var2 = p[3];
        orig = var1;
        if (var1 > var2) var1 = var2;
        if (var1 <= v.y1) {
            var1 = orig;
            if (var1 < var2) var1 = var2;
            if (var1 >= v.y1) r = 1;
        }
    }
    return r;
}
