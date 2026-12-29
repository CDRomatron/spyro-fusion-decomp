typedef struct { s32 x, y; } Vec2;
typedef struct { s32 a, b, c; } Ret12;
typedef struct {
    u8 pad[0x30];
    s16 delta;
    s16 pad32;
    Ret12 (*fn)(void *);
} VT;
typedef struct {
    VT *vt;
    u8 pad4[8];
    Vec2 pos;
    u8 pad14[0x78 - 0x14];
    u8 f78;
    u8 pad79[0x84 - 0x79];
    u8 s84[0x38];
    u8 sBC[0x38];
} Obj;

void sub_08F739E8(Obj *);
void updatePaddleMovement(Obj *, Ret12 *);
void sub_08F72AD0(Obj *);
void sub_08F72B10(Obj *);
void sub_08F72B6C(Obj *);
void sub_08F736A4(Obj *, Ret12 *);
Vec2 sub_08F72CD8(Obj *);
void sub_08F73FFC(void *);
void sub_08F74C84(Obj *);

Ret12 _call_via_r2_08F6D45C(void *, s32);

void sub_08F72A5C(Obj *o) {
    s32 x = (s32)o->vt;
    s32 d = ((VT *)x)->delta;
    Ret12 r;
    {
        Ret12 *p = &r;
        u8 *a;
        if (d) p = &r;
        x = (s32)((VT *)x)->fn;
        a = (u8 *)o + d;
        ((void (*)(Ret12 *, void *, s32))_call_via_r2_08F6D45C)(p, a, x);
    }
    if (o->f78) {
        sub_08F739E8(o);
    } else {
        updatePaddleMovement(o, &r);
        sub_08F72AD0(o);
        sub_08F72B10(o);
        sub_08F72B6C(o);
        sub_08F736A4(o, &r);
        o->pos = sub_08F72CD8(o);
    }
    sub_08F73FFC(o->s84);
    sub_08F73FFC(o->sBC);
    sub_08F74C84(o);
}
