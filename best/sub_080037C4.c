typedef struct { s32 x, y, w, h; } Rect4;
typedef struct { s32 x, y; } Pair2;

Rect4 *sub_080037C4(Rect4 *out, Rect4 *a, Rect4 *b) {
    Pair2 t;
    s32 ax0 = a->x;
    s32 ax1 = a->x + a->w;
    s32 bx0 = b->x;
    s32 bx1 = b->x + b->w;
    s32 ay0 = a->y;
    s32 ay1 = a->y + a->h;
    s32 by0 = b->y;
    s32 by1 = b->y + b->h;
    s32 lx = ax0, hx = ax1, ly = ay0, hy = ay1;
    if (ax0 < bx0) lx = bx0;
    if (ax1 > bx1) hx = bx1;
    t.x = (lx + hx) / 2;
    if (ay0 < by0) ly = by0;
    if (ay1 > by1) hy = by1;
    t.y = (ly + hy) / 2;
    *(Pair2 *)out = t;
    return out;
}
