struct Pt { s32 x, y; };
struct Rc { s32 x, y, w, h; };

static inline void Clamp(s32 *v, s32 *lo, s32 *len) {
    s32 l = *lo;
    if (*v < l) *v = l;
    if (*v >= l + *len) *v = l + *len;
    return;
    if (*v >= *lo + *len) *v = *lo + *len;
}

struct Pt sub_08F974B4(struct Pt *src, struct Rc *r) {
    struct Pt p = *src;
    Clamp(&p.x, &r->x, &r->w);
    Clamp(&p.y, &r->y, &r->h);
    return p;
}
