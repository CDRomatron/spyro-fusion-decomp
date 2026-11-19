extern s32 sub_0800025C(s32, s32);
extern s32 D_0805F03C[2];
s32 sub_08027B6C(u8 *o, s32 *p) {
    s32 dx = p[0] - *(s32 *)(o + 0x1E4);
    s32 dx2 = dx * dx;
    s32 dy = p[1] - *(s32 *)(o + 0x1E8);
    s32 dy2 = dy * dy;
    s32 r;
    if (dx2 < 0 || dy2 < 0) return 0;
    {
        s32 a = D_0805F03C[0];
        s32 b = D_0805F03C[1];
        s32 sum;
        r = 0;
        sum = sub_0800025C(dx2, a) + sub_0800025C(dy2, b);
        if (sum <= 0x10000) r = 1;
    }
    return r;
}
