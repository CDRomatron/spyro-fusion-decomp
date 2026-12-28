typedef struct { s32 x, y; } Vec2i_;
typedef struct { s32 x, y, w, h; } Rect_;
typedef struct {
    u32 vt;
    u8 pad[0x100];
    Vec2i_ pos;
    s32 a;
    s32 b;
    Rect_ r;
    u8 flag;
} Obj_;

void sub_08F78DB8(Obj_ *);
void sub_08F747D0(Obj_ *, s32);

Obj_ *sub_08F746F8(Obj_ *o, s32 arg1, Vec2i_ *p, s32 a, s32 b) {
    sub_08F78DB8(o);
    o->vt = 0x03000FBC;
    o->pos = *p;
    o->a = a;
    o->b = b;
    {
        s32 x = p->x;
        s32 w = 0xF0 - x;
        s32 y = p->y;
        s32 h = 0xA0 - y;
        Rect_ *r = &o->r;
        r->x = x;
        r->y = y;
        r->w = w;
        r->h = h;
    }
    o->flag = 0;
    sub_08F747D0(o, arg1);
    return o;
}
