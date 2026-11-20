typedef struct {
    s32 pad;
    s32 x;
    s32 y;
} Vec2x;

u16 sub_08F8F254(s32);
s32 sub_08F8F268(s32, u16);

void sub_08F90E14(Vec2x *a, Vec2x *b) {
    s32 dx, dy, scale, sx, sy, half, mx, my;
    u16 dist;
    dx = b->x - a->x;
    dy = b->y - a->y;
    dist = sub_08F8F254(dx * dx + dy * dy);
    scale = sub_08F8F268(0x10000, dist);
    sx = (scale * dx) >> 8;
    sy = (scale * dy) >> 8;
    half = (0x1800 - dist) / 2;
    mx = (half * sx) >> 8;
    a->x -= mx;
    my = (half * sy) >> 8;
    a->y -= my;
    b->x += mx;
    b->y += my;
}
