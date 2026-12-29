typedef struct { s16 delta; s16 idx; s32 fn; } VtEnt;
typedef struct { VtEnt e[2]; } Vt;
typedef struct { Vt *vt; void *p1; void *p2; } CtxC4;
typedef struct { Vt *vt; s32 a; s32 b; s32 c; s32 d; } Ctx1C;

void sub_080121D8(void);
void sub_0801212C(s32);
void sub_080122C0(void *);
void sub_08036DB4(void *);
s32 allocateObject(s32);
s32 createObjectList(s32, s32);
s32 getObjectListItem(s32);
void sub_0801B2A4(s32, s32);
void appendToObjectList(s32, s32);

void sub_08012370(s32 a) {
    sub_080121D8();
    sub_0801212C(a);
}

void sub_080123C4(CtxC4 *o, s32 arg1) {
    Vt *v;
    o->vt = (Vt *)0x02002AF0;
    sub_080122C0(o);
    if (o->p1 != NULL) {
        v = ((Vt **)o->p1)[0];
        ((void (*)(void *, s32))v->e[1].fn)((u8 *)o->p1 + v->e[1].delta, 3);
    }
    if (o->p2 != NULL) {
        v = ((Vt **)o->p2)[0];
        ((void (*)(void *, s32))v->e[1].fn)((u8 *)o->p2 + v->e[1].delta, 3);
    }
    o->vt = (Vt *)0x02000F70;
    if (arg1 & 1)
        sub_08036DB4(o);
}

Ctx1C *sub_0801241C(Ctx1C *o, s32 arg1) {
    o->vt = (Vt *)0x02002AF0;
    o->c = 0;
    o->d = 0xA;
    o->a = createObjectList(allocateObject(0x10), arg1);
    o->b = createObjectList(allocateObject(0x10), arg1);
    return o;
}

void sub_080122A0(void *arg0, s32 arg1) {
    s32 r6 = getObjectListItem(((s32 *)arg0)[1]);
    sub_0801B2A4(((s32 *)arg0)[1], arg1);
    appendToObjectList(((s32 *)arg0)[2], r6);
}
