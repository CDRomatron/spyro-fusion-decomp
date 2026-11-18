typedef struct { s32 x, y, w, h; } Rect;
typedef struct { s32 x, y; } Vec2;

s32 sub_0800386C(Rect *a, Vec2 *b) {
    s32 r;
    r = 0;
    {
        s32 ax = a->x;
        if (b->x >= ax && b->x <= ax + a->w) {
            s32 ay = a->y;
            if (b->y >= ay && b->y <= ay + a->h)
                r = 1;
        }
    }
    return r;
}
