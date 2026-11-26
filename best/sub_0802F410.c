typedef struct { s32 x, y; } Vec2;
extern s32 sub_0800025C(s32, s32);

static inline void SubX(Vec2 *v, s32 d) { v->x -= d; }

static inline void Apply(Vec2 *v, s32 *rect, s32 dx, s32 dy, s32 slope, s32 off) {
    s32 y = v->y >> 8;
    if ((y >= rect[1] && y <= rect[3]) || (y <= rect[1] && y >= rect[3])) {
        SubX(v, dx - sub_0800025C((dy - off) << 16, slope));
    }
}

Vec2 *sub_0802F410(Vec2 *out, void *self, Vec2 *pos, s32 *rect, s32 slope, s32 off) {
    Vec2 v;
    s32 dy, dx;
    v = *pos;
    dy = pos->y - (rect[1] << 8);
    dx = pos->x - (rect[0] << 8);
    Apply(&v, rect, dx, dy, slope, off);
    *out = v;
    return out;
}
