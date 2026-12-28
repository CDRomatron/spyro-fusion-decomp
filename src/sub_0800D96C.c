/* identical to sub_0800D9D4 (matched), with its names changed by decompdecomp */
typedef struct { s32 x, y; } Vec2;
typedef struct { u8 pad[5]; u8 h; } Hdr;
typedef struct { u8 pad[0x170]; Hdr hdr; } Obj;
u8 sub_0802F3D4(void *a, Vec2 *b);
static inline s32 GetH(Hdr *p)
{
    return p->h << 7;
}
static inline void Mk(Vec2 *out, s32 x, Obj *o, Vec2 *pos)
{
    { Vec2 t = { x, pos->y - GetH(&o->hdr) }; out[0] = t; }
    { Vec2 t = { x, pos->y + GetH(&o->hdr) }; out[1] = t; }
}
u8 sub_0800D96C(Obj *arg0, void *arg1, Vec2 *arg2) {
    u8 flag = 0;
    Vec2 pts[2];
    Mk(pts, arg2->x, arg0, arg2);
    if (sub_0802F3D4(arg1, arg2) || sub_0802F3D4(arg1, &pts[0]) || sub_0802F3D4(arg1, &pts[1]))
        flag = 1;
    return flag;
}
