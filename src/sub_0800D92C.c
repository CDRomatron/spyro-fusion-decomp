typedef struct { s32 x; s32 y; } Vec2;
extern u8 sub_0802F3D4(void *, void *);
u32 sub_0800DA98(u8 *arg0, void *arg1, Vec2 *pos) {
    s32 ret;
    Vec2 pts[2];
    Vec2 t;
    u8 *p;
    ret = 0;
    p = arg0 + 0x170;
    t.x = pos->x - (p[4] << 7);
    t.y = pos->y;
    pts[0] = t;
    t.x = pos->x + (p[4] << 7);
    pts[1] = t;
    if (sub_0802F3D4(arg1, pos) || sub_0802F3D4(arg1, &pts[0]) || sub_0802F3D4(arg1, &pts[1]))
        ret = 1;
    return ret;
}

s32 sub_0800D92C(u8 *o) {
    s32 r = 0;
    if (*(s32 *)(o + 0xB4) != 0 || *(s32 *)(o + 0x158) != 0)
        r = 1;
    return r;
}

s32 sub_0800D90C(u8 *o) {
    s32 r = 0;
    if (*(s32 *)(o + 0xAC) != 0 || *(s32 *)(o + 0x150) != 0)
        r = 1;
    return r;
}

s32 sub_0800D8EC(u8 *o) {
    s32 r = 0;
    if (*(s32 *)(o + 0xB0) != 0 || *(s32 *)(o + 0x154) != 0)
        r = 1;
    return r;
}
