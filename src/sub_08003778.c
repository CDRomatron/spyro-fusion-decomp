typedef struct { s32 x, y, w, h; } Rect;
typedef struct { s32 x, y; } Vec2;

void getRectCenter(Rect *out, Rect *in) {
    out->x = in->x + in->w / 2;
    out->y = in->y + in->h / 2;
}

void sub_08003778(Rect *r, Vec2 *d) {
    r->w += d->x;
    r->h += d->y;
    r->x -= d->x / 2;
    r->y -= d->y / 2;
}

s32 sub_08003834(Rect *a, Rect *b) {
    s32 r = 0;
    if (a->x <= b->x && a->x + a->w >= b->x + b->w &&
        a->y <= b->y && a->y + a->h >= b->y + b->h)
        r = 1;
    return r;
}

s32 sub_0800386C(Rect *a, Vec2 *b) {
    s32 r = 0;
    if (a->x <= b->x && b->x <= a->x + a->w &&
        a->y <= b->y && b->y <= a->y + a->h)
        r = 1;
    return r;
}
