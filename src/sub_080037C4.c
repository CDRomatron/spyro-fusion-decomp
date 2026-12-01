typedef struct { s32 x, y, w, h; } Rect4;
typedef struct { s32 x, y; } Pair2;

Pair2 *sub_080037C4(Pair2 *out, Rect4 *a, Rect4 *b) {
    s32 ax0 = a->x;
    s32 ax1 = ax0 + a->w;
    s32 bx0 = b->x;
    s32 bx1 = bx0 + b->w;
    s32 ay0 = a->y;
    s32 ay1 = ay0 + a->h;
    s32 by0 = b->y;
    s32 by1 = by0 + b->h;
    Pair2 t;
    Pair2 *pt = &t;
    pt->x = ((bx0 > ax0 ? bx0 : ax0) + (bx1 < ax1 ? bx1 : ax1)) / 2;
    pt->y = ((by0 > ay0 ? by0 : ay0) + (by1 < ay1 ? by1 : ay1)) / 2;
    *(Pair2 *)out = t;
    return out;
}
