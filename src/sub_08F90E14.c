typedef struct { s32 pad; s32 x; s32 y; } Vec2x;
typedef struct { s32 dx; s32 dy; } Delta;
extern u16 sub_08F8F254(s32);
extern s32 sub_08F8F268(s32, u16);

static inline Delta GetDelta(Vec2x *a, Vec2x *b)
{
    Delta d = {b->x - a->x, b->y - a->y};
    return d;
}

static inline Delta ScaleDelta(Delta v, s32 scale)
{
    Delta d = {(scale * v.dx) >> 8, (scale * v.dy) >> 8};
    return d;
}

void sub_08F90E14(Vec2x *a, Vec2x *b)
{
    Delta d;
    Delta u;
    s32 scale, half, mx, my;
    u16 dist;
    d = GetDelta(a, b);
    dist = sub_08F8F254(d.dx * d.dx + d.dy * d.dy);
    scale = sub_08F8F268(0x10000, dist);
    u = ScaleDelta(d, scale);
    half = (0x1800 - dist) / 2;
    mx = (half * u.dx) >> 8;
    a->x -= mx;
    my = (half * u.dy) >> 8;
    a->y -= my;
    b->x += mx;
    b->y += my;
}
