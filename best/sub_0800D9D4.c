typedef struct { s32 x, y; } Vec2;
typedef struct { u8 pad[5]; u8 h; } Hdr;
u8 sub_0802F3D4(void *a, Vec2 *b);
static inline void Mk(Vec2 *out, s32 x, Hdr *p, Vec2 *pos)
{
    s32 h = p->h << 7;
    s32 y = pos->y;
    { Vec2 t = { x, y - h }; out[0] = t; }
    { Vec2 t = { x, y + (p->h << 7) }; out[1] = t; }
}
u8 sub_0800D9D4(u8 *arg0, void *arg1, Vec2 *arg2) {
    u8 flag = 0;
    Vec2 pts[2];
    Mk(pts, arg2->x, (Hdr *)(arg0 + 0x170), arg2);
    if (sub_0802F3D4(arg1, arg2) || sub_0802F3D4(arg1, &pts[0]) || sub_0802F3D4(arg1, &pts[1]))
        flag = 1;
    return flag;
}
