typedef struct { s32 x, y; } Vec2;
extern s32 sub_0800025C(s32, s32);

static inline void SubX(Vec2 *v, s32 d) { v->x -= d; }

static inline Vec2 SubRect(Vec2 *a, s32 *rect) {
    Vec2 r;
    r.x = a->x - (rect[0] << 8);
    r.y = a->y - (rect[1] << 8);
    return r;
}

Vec2 sub_0802F410(void *self, Vec2 *pos, s32 *rect, s32 slope, s32 off) {
    Vec2 v = *pos;
    Vec2 e;
    s32 y;
    {
        Vec2 d = *pos;
        d.x = pos->x - (rect[0] << 8);
        d.y = pos->y - (rect[1] << 8);
        e = d;
    }
    y = v.y >> 8;
    if ((y >= rect[1] && y <= rect[3]) || (y <= rect[1] && y >= rect[3])) {
        SubX(&v, e.x - sub_0800025C((e.y - off) << 16, slope));
    }
    return v;
}
