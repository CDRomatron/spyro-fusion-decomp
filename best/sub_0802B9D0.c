typedef void (*FnR2)(u8 *, u8);
typedef void (*FnR1)(u8 *);

struct VTable {
    u8 pad0[0x18];
    s16 off18;
    u8 pad1A[2];
    FnR2 fn1C;
};
struct Node {
    u8 pad0[0x28];
    u8 flag28;
    u8 pad29[0x30 - 0x29];
    struct VTable *vt30;
};
struct W {
    u8 pad0[0x10];
    s16 off10;
    u8 pad12[2];
    FnR1 fn14;
};
struct T {
    struct W *w0;
    u8 pad4[0x178 - 4];
    s32 v178;
    s32 v17C;
    u8 pad180[0x1C0 - 0x180];
    struct Node *node1C0;
};
struct Obj {
    u8 pad0[0x178];
    s32 v178;
    s32 v17C;
    u8 pad180[0x1C0 - 0x180];
    struct Node *node1C0;
    u8 pad1C4[0x274 - 0x1C4];
    struct T *t274;
};

void sub_0802B9D0(struct Obj *o) {
    s32 a, b;
    u8 fl;
    struct T *t;
    struct Node *nd;
    struct VTable *vt;
    struct W *w;
    a = o->v178;
    b = o->v17C;
    t = o->t274;
    t->v178 = a;
    t->v17C = b;
    fl = o->node1C0->flag28;
    nd = o->t274->node1C0;
    vt = nd->vt30;
    vt->fn1C((u8 *)nd + vt->off18, fl);
    w = o->t274->w0;
    w->fn14((u8 *)o->t274 + w->off10);
}
