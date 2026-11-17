typedef struct { s32 x, y; } Vec2s;
struct Obj15C { u8 pad[0x15C]; s32 f0 : 1; };
struct Obj26C { u8 pad[0x26C]; struct Obj15C *a; struct Obj15C *b; };

void sub_080059F8(u8 *p) {
    Vec2s v;
    Vec2s *pv = &v;
    s32 x, y;
    *pv = *(Vec2s *)(p + 0x178);
    x = pv->x >> 8;
    y = pv->y >> 8;
    pv->y = y;
    pv->x = x;
    if (*(p + 0x258))
        pv->y = y + 25;
    else
        pv->y = y - 25;
    *(Vec2s *)(*(u8 **)(p + 0x264) + 4) = v;
    *(p + 0x269) = 1;
}

void sub_08005A50(struct Obj26C *p) {
    struct Obj15C *n = 0;
    if (p->a && p->a->f0)
        p->a = n;
    if (p->b && p->b->f0)
        p->b = n;
}
