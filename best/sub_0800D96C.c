typedef struct { s32 x, y; } Vec2;
u8 sub_0802F3D4(void *a, Vec2 *b);

static inline Vec2 MkVec(s32 x, s32 y)
{
    Vec2 r;
    r.x = x;
    r.y = y;
    return r;
}

u8 sub_0800D96C(u8 *arg0, void *arg1, Vec2 *arg2)
{
    u8 flag = 0;
    s32 x = arg2->x;
    u8 *p = arg0 + 0x170;
    s32 h = p[5] << 7;
    s32 y = arg2->y;
    Vec2 pts[2];

    pts[0] = MkVec(x, y - h);
    pts[1] = MkVec(x, y + (p[5] << 7));
    if (sub_0802F3D4(arg1, arg2) || sub_0802F3D4(arg1, &pts[0]) || sub_0802F3D4(arg1, &pts[1]))
        flag = 1;
    return flag;
}
