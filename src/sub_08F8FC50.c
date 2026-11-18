/* identical to sub_08F6F150 (matched), with its names changed by decompdecomp */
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

s32 D_08F8FBE0(s32, s32);
s32 sub_08F8FC50(s32 o, s32 v) {
    s32 i, n;
    if ((D_08F8FBE0(v, *(s32 *)(o + 0xC)) << 24) != 0) goto body;
ret0:
    return 0;
body:
    i = 0;
    n = *(s32 *)(o + 0x10);
    if (i >= n) goto ret1;
loop:
    if (i == *(s32 *)(o + 0xC)) goto inc;
    if (v == *(s32 *)(*(s32 *)(o + 0x14) + i * 4)) goto ret0;
inc:
    i++;
    if (i < n) goto loop;
ret1:
    return 1;
}
