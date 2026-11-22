typedef struct { s32 x, y; } Vec2;
u8 sub_0802F3D4(void *a, Vec2 *b);
static inline void MkBounds(Vec2 *out, s32 x, u8 *p, Vec2 *pos) {
    Vec2 r;
    s32 h, y;
    r.x = x;
    h = p[5] << 7;
    y = pos->y;
    r.y = y - h;
    out[0] = r;
    out[1].x = r.x;
    out[1].y = y + (p[5] << 7);
}
u8 sub_0800D96C(u8 *arg0, void *arg1, Vec2 *arg2) {
    u8 flag = 0;
    Vec2 pts[2];
    MkBounds(pts, arg2->x, arg0 + 0x170, arg2);
    if (sub_0802F3D4(arg1, arg2) || sub_0802F3D4(arg1, &pts[0]) || sub_0802F3D4(arg1, &pts[1]))
        flag = 1;
    return flag;
}
