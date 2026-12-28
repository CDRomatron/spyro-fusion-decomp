typedef struct { s16 delta; s16 pad; void (*fn)(void *, s32 *); } VEntry_;
typedef struct { u8 pad[0x30]; VEntry_ e; } VTbl_;
typedef struct { VTbl_ *vt; } Obj_;
typedef struct { s32 x, y; } V2_;

s32 sub_08F71060(Obj_ *);
V2_ *sub_08F6D844(s32, s32);
u16 sub_08F70EB0(Obj_ *, s32);
void sub_08F716B8(Obj_ *);

void sub_08F70E34(Obj_ *o) {
    struct { s32 a, b, v; } s;
#define v s.v
    if (sub_08F71060(o) != 0) {
        sub_08F6D844(sub_08F71060(o), 1)->x += 0x80;
        sub_08F6D844(sub_08F71060(o), 1)->y += 0x180;
        sub_08F6D844(sub_08F71060(o), 0)->y -= 0x100;
    }
    sub_08F716B8(o);
    v = sub_08F70EB0(o, 0x03002494);
    {
        extern void sub_08F6D45C(void *, s32 *, void (*)(void *, s32 *));
        VTbl_ *vt = o->vt;
        sub_08F6D45C((u8 *)o + vt->e.delta, &v, vt->e.fn);
    }
}
