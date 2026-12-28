struct Pt { s32 x, y; };
struct Rc { s32 x, y, w, h; };

static inline void Wrap(s32 *v, s32 *lo, s32 *len, s32 m) {
    s32 l = *lo;
    if (*v < l - m) *v = *len + *v;
    if (*v >= l + *len - m) *v -= *len;
}

struct Pt sub_08F974FC(struct Pt *src, struct Rc *r, s32 my, s32 mx) {
    struct Pt p = *src;
    Wrap(&p.x, &r->x, &r->w, mx);
    Wrap(&p.y, &r->y, &r->h, my);
    r = 0;
    return p;
}
