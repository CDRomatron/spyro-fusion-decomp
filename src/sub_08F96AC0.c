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

void sub_08F9ADFC(Obj_ *);
void sub_08F96B98(Obj_ *, s32);

Obj_ *sub_08F96AC0(Obj_ *o, s32 arg1, Vec2i_ *p, s32 a, s32 b) {
    sub_08F9ADFC(o);
    o->vt = 0x03000D4C;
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
    sub_08F96B98(o, arg1);
    return o;
}
