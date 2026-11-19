struct VtEntry1 { s16 delta; s16 idx; void (*fn)(void *, s32); };
struct VObj1 { struct VtEntry1 *vt; };
struct State1 { s32 f0; s32 next; s32 f8; s32 fC; struct VObj1 *obj; };
void sub_08017A94(void *);
s32 sub_08036DBC(s32);
void *sub_080192B8(void *, void *);
void sub_08013D84(struct State1 *s) {
    if (s->obj != NULL) {
        struct VtEntry1 *e = &s->obj->vt[1];
        e->fn((u8 *)s->obj + e->delta, 3);
        s->obj = NULL;
    }
    sub_08017A94((void *)0x02006C04);
    s->obj = sub_080192B8((void *)sub_08036DBC(0x38), (void *)0x080D7BAC);
    s->next = 0xC;
    s->f8 = 0;
}

void sub_0800DCFC(u8 *o, u32 v) {
    *(u16 *)(o + 6) = (*(u16 *)(o + 6) & 0xFFFFC03F) | ((v & 0xFF) << 6);
}

void sub_0800DCE0(u8 *o, u32 v) {
    u32 x = (v & 0xFFF) << 10;
    *(u32 *)(o + 4) = (*(u32 *)(o + 4) & 0xFFC003FF) | x;
}

typedef struct { s16 delta; s16 idx; s32 fn; } VtEntry;
s32 sub_0800027C(void *, void *, s32);
u8 sub_0800DC88(u8 *a, u8 *b) {
    VtEntry *vt;
    u32 r1;
    u8 r;
    u8 m;
    u8 *f;
    vt = (VtEntry *)(*(u8 **)a + 0xB8);
    *(s32 *)(a + 0x1A8) = sub_0800027C(a + vt->delta, b, vt->fn);
    vt = (VtEntry *)(*(u8 **)b + 0x58);
    r1 = sub_0800027C(b + vt->delta, a + 0x1A0, vt->fn);
    r = (u8)r1;
    if (r) {
        m = 0x11;
        f = a + 0x15C;
        *f = (*f & -m) | 0x10;
    }
    return r;
}
