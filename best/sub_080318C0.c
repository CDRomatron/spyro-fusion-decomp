typedef struct { s32 x; s32 y; } Vec2_318C0;
extern Vec2_318C0 D_08062840;
extern s32 D_08062850[];
extern s32 D_08062860[];

void sub_080318C0(Vec2_318C0 *out, Vec2_318C0 *in, s32 rot) {
    volatile Vec2_318C0 center;
    s32 dx, dy, idx, s, yy;
    register s32 c, xx;
    s32 tx = D_08062840.x;
    s32 ty = D_08062840.y;
    center.x = tx;
    center.y = ty;
    dx = in->x - center.x;
    dy = in->y - center.y;
    idx = (4 - rot) & 3;
    c = D_08062850[idx];
    xx = c * dx;
    s = D_08062860[idx];
    xx = xx - s * dy;
    yy = c * dy + s * dx;
    out->x = center.x + xx;
    out->y = center.y + yy;
}
