typedef struct { s32 x, y; } Vec2;
typedef struct { s32 x, y, w, h; } Rect;

static inline void Wrap97460(s32 *v, s32 lo, const s32 *size) {
    s32 sz;
    if (*v < lo) *v = *size + *v;
    sz = *size;
    if (*v >= lo + sz) *v -= sz;
}

Vec2 sub_08F97460(const Vec2 *p, const Rect *r) {
    struct { Vec2 v; s32 ext[0]; } w;
    w.v = *p;
    Wrap97460(&w.v.x, r->x, &r->w);
    Wrap97460(&w.v.y, r->y, &r->h);
    return w.v;
}
