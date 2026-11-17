struct VEntry { s16 delta; s16 idx; void (*fn)(); };
struct VObj { struct VEntry *vt; };
struct PtrArr { void *vt; struct VObj **items; s32 cap; s32 count; };

void *sub_08036DAC(s32 n);
void sub_08036DA4(void *p);
void sub_08036DB4(void *p);

struct PtrArr *sub_0801B3BC(struct PtrArr *a, s32 n) {
    a->vt = (void *)0x02003758;
    a->cap = n;
    a->count = 0;
    a->items = sub_08036DAC(n * 4);
    return a;
}

void sub_0801B38C(struct PtrArr *a, s32 flags) {
    a->vt = (void *)0x02003758;
    if (a->items)
        sub_08036DA4(a->items);
    a->vt = (void *)0x02000F70;
    if (flags & 1)
        sub_08036DB4(a);
}

extern s32 D_02006F38;
extern struct VObj *D_02006F3C[];

void sub_0801B3EC(void) {
    s32 i;
    for (i = 0; i < D_02006F38; i++) {
        struct VObj *o = D_02006F3C[i];
        struct VEntry *vt = o->vt;
        vt[4].fn((u8 *)o + vt[4].delta);
    }
    D_02006F38 = 0;
}

void sub_0801B364(struct PtrArr *a) {
    s32 i;
    for (i = 0; i < a->count; i++) {
        struct VObj *o = a->items[i];
        struct VEntry *vt = o->vt;
        vt[2].fn((u8 *)o + vt[2].delta);
    }
}
