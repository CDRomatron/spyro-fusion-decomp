typedef struct { s32 x, y; } Vec2;
s32 sub_08F75584(Vec2 *a, Vec2 *b, s32 r) {
    Vec2 *pa = a;
    Vec2 *pb = b;
    s32 dx = pb->x - pa->x;
    s32 dy = pb->y - pa->y;
    s32 d2 = (dx >> 8) * (dx >> 8) + (dy >> 8) * (dy >> 8);
    s32 rr = r >> 8;
    return d2 < rr * rr;
}
