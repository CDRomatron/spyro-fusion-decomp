/* identical to isWithinDistance (matched), with its names changed by decompdecomp */
/* identical to isPointWithinRadius (matched), with its names changed by decompdecomp */
typedef struct { s32 x, y; } Vec2;

static inline s32 Add2(s32 a, s32 b) { return b + a; }

s32 mpIsWithinDistance(Vec2 *a, Vec2 *b, s32 r)
{
    s32 bx = b->x;
    s32 ax = a->x;
    Vec2 d = { bx - ax, b->y - a->y };
    s32 sx = d.x >> 8;
    s32 sx2 = sx * sx;
    s32 sy = d.y >> 8;
    s32 sy2 = sy * sy;
    s32 sum = Add2(sy2, sx2);
    s32 res = 0;
    s32 hr = r >> 8;
    if (sum < hr * hr)
        res = 1;
    return res;
}
