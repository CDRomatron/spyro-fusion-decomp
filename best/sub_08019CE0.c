typedef struct { s32 a, b, c, val; s32 e, f; } Axis;
void sub_080002E4(Axis *);

void sub_08019CE0(Axis *ax, s32 *out) {
    s32 t;
    sub_080002E4(ax);
    t = ax->val;
    out[0] += t;
    ax++;
    sub_080002E4(ax);
    t = ax->val;
    out[1] += t;
}

extern u8 D_02003638[];
void sub_08019A28(void *);
void *sub_08036DBC(s32);
void *sub_080162D8(void *, s32);
void *sub_0802B460(void *, void *, s32);

typedef struct {
    void *vt;
    u8 pad[0x130];
    void *x134;
    u8 *x138;
} Obj19BA8;

Obj19BA8 *sub_08019BA8(Obj19BA8 *p, u8 *a, s32 b) {
    void **slot;
    void *m;
    sub_08019A28(p);
    p->vt = D_02003638;
    slot = &p->x134;
    m = sub_08036DBC(0x28);
    *slot = sub_0802B460(m, sub_080162D8(sub_08036DBC(0x3C), *(s32 *)(a + 8)), b);
    p->x138 = a;
    return p;
}
