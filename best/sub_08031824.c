typedef struct { s32 x, y; } Vec2;

static inline s32 Sq8(s32 v)
{
    v >>= 8;
    return v * v;
}

s32 sub_08031824(Vec2 *a, Vec2 *b, s32 r)
{
    Vec2 d;
    s32 res;

    d.x = b->x - a->x;
    d.y = b->y - a->y;
    d.x = Sq8(d.x);
    d.x += Sq8(d.y);
    res = 0;
    if (d.x < Sq8(r))
        res = 1;
    return res;
}
