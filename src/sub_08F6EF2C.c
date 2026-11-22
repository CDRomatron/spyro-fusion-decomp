typedef struct { s32 x, y, w, h; } Rect2C;
typedef struct { s32 x, y; } Vec2C;
s32 sub_08F6EF2C(Rect2C *a, Vec2C *b) {
    s32 r;
    r = 0;
    {
        s32 bx = b->x;
        s32 ax = a->x;
        if (bx >= ax && bx < ax + a->w) {
            s32 by = b->y;
            s32 ay = a->y;
            if (by >= ay && by < ay + a->h)
                r = 1;
        }
    }
    return r;
}
