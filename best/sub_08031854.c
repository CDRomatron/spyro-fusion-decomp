typedef struct { s32 x; s32 y; } Vec2_31854;
extern Vec2_31854 D_08062848;
extern s32 D_08062850[];
extern s32 D_08062860[];
void sub_08031854(Vec2_31854 *out, Vec2_31854 *in, s32 rot) {
    volatile Vec2_31854 center;
    s32 dx, dy, s, yy;
    register s32 c, xx;
    s32 tx = D_08062848.x;
    s32 ty = D_08062848.y;
    center.x = tx;
    center.y = ty;
    dx = in->x - center.x;
    dy = in->y - center.y;
    c = D_08062850[rot];
    xx = c * dx;
    s = D_08062860[rot];
    xx = xx - s * dy;
    yy = c * dy + s * dx;
    out->x = center.x + xx;
    out->y = center.y + yy;
}
