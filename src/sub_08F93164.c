/* identical to sub_08F70E34 (matched), with its names changed by decompdecomp */
typedef struct { s16 delta; s16 pad; void (*fn)(void *, s32 *); } VEntry_;
typedef struct { u8 pad[0x30]; VEntry_ e; } VTbl_;
typedef struct { VTbl_ *vt; } Obj_;
typedef struct { s32 x, y; } V2_;

s32 sub_08F93390(Obj_ *);
V2_ *sub_08F8F574(s32, s32);
u16 sub_08F931E0(Obj_ *, s32);
void sub_08F937CC(Obj_ *);

void sub_08F93164(Obj_ *o) {
    struct { s32 a, b, v; } s;
#define v s.v
    if (sub_08F93390(o) != 0) {
        sub_08F8F574(sub_08F93390(o), 1)->x += 0x80;
        sub_08F8F574(sub_08F93390(o), 1)->y += 0x180;
        sub_08F8F574(sub_08F93390(o), 0)->y -= 0x100;
    }
    sub_08F937CC(o);
    v = sub_08F931E0(o, 0x030020EC);
    {
        extern void _call_via_r2_08F8F288(void *, s32 *, void (*)(void *, s32 *));
        VTbl_ *vt = o->vt;
        _call_via_r2_08F8F288((u8 *)o + vt->e.delta, &v, vt->e.fn);
    }
}
