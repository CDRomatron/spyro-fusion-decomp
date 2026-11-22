typedef struct { s32 x, y; } Vec2;
typedef struct { s32 x0, y0, x1; } Seg;
static inline void SubY(Vec2 *v, s32 d) { v->y -= d; }
Vec2 sub_0802F478(void *self, Vec2 *pos, Seg *seg, s32 slope, s32 off) {
    Vec2 r = *pos;
    Vec2 d;
    s32 px;
    d.x = pos->x - (seg->x0 << 8);
    d.y = pos->y - (seg->y0 << 8);
    px = pos->x >> 8;
    if (px >= seg->x0 && px <= seg->x1)
        SubY(&r, d.y - (((slope * d.x) >> 16) + off));
    return r;
}
