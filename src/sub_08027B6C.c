typedef struct { s32 x, y; } V2_27B6C;
extern s32 sub_0800025C(s32, s32);
extern V2_27B6C D_0805F03C;
s32 sub_08027B6C(u8 *o, s32 *p) {
    s32 dx = p[0] - *(s32 *)(o + 0x1E4);
    s32 dx2 = dx * dx;
    s32 dy = p[1] - *(s32 *)(o + 0x1E8);
    s32 dy2 = dy * dy;
    V2_27B6C t;
    s32 r;
    if (dx2 < 0 || dy2 < 0) return 0;
    t = D_0805F03C;
    r = 0;
    if (sub_0800025C(dx2, t.x) + sub_0800025C(dy2, t.y) <= 0x10000) r = 1;
    return r;
}
