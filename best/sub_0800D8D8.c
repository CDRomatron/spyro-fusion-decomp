typedef struct { s32 a, b, c, d; } Vec4s32;
typedef struct { s32 x, y; } Vec2s32;
typedef struct { s16 delta; s16 idx; void *fn; } VtEntry;

void sub_0800D8D8(u8 *p, Vec4s32 *v) {
    *(Vec4s32 *)(p + 0x190) = *v;
}

s32 sub_0800DBF0(u8 *a, u8 *b) {
    s32 r = 1;
    if (*(s32 *)(b + 0x178) < *(s32 *)(a + 0x178))
        r = 2;
    return r;
}

u8 sub_0800389C(void *);
Vec2s32 sub_080037C4(void *, void *);

u8 sub_0800DC54(u8 *p, void *a, void *b) {
    u8 r = sub_0800389C(b);
    if (r) {
        *(Vec2s32 *)(p + 8) = sub_080037C4(b, a);
    }
    return r;
}

u8 sub_0800DC88(VtEntry **a, VtEntry **b) {
    VtEntry *vt;
    u8 r;
    vt = &(*a)[23];
    *(s32 *)((u8 *)a + 0x1A8) = ((s32 (*)(void *, void *))vt->fn)((u8 *)a + vt->delta, b);
    vt = &(*b)[11];
    r = ((u8 (*)(void *, void *))vt->fn)((u8 *)b + vt->delta, (u8 *)a + 0x1A0);
    if (r) {
        u8 *f = (u8 *)a + 0x15C;
        *f = (*f & ~0x10) | 0x10;
    }
    return r;
}
