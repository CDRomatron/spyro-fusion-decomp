typedef struct { s32 v[2]; } Vec2a;
struct Obj15C { u8 pad[0x15C]; s32 f0 : 1; };
struct Obj26C { u8 pad[0x26C]; struct Obj15C *a[2]; };

void sub_080059F8(u8 *p) {
    Vec2a v;
    v = *(Vec2a *)(p + 0x178);
    v.v[0] = v.v[0] >> 8;
    v.v[1] = v.v[1] >> 8;
    if (*(p + 0x258))
        v.v[1] = v.v[1] + 25;
    else
        v.v[1] = v.v[1] - 25;
    *(Vec2a *)(*(u8 **)(p + 0x264) + 4) = v;
    *(p + 0x269) = 1;
}

void sub_08005A50(struct Obj26C *p) {
    struct Obj15C *n = 0;
    struct Obj15C **q = p->a;
    if (p->a[0] && p->a[0]->f0)
        p->a[0] = n;
    if (q[1] && q[1]->f0)
        q[1] = n;
}
