struct VEntry { s16 delta; s16 idx; void (*fn)(); };
struct VObj { struct VEntry *vt; };

void sub_0801695C(void *);
u8 sub_0800DC50();
void sub_08016CCC();
void sub_0802B1B0(void *, s32);
void sub_0802B0DC(void *, void *, s32);
void sub_0802B00C(void *, s32);
extern u8 D_082A1F20[];
extern u8 D_02006C04[];
void sub_08034D08(s32);
void sub_08036DBC(s32);
void *sub_080162F4();
void sub_08017A94(void *);
void sub_08034DB8(s32);

struct Thing28 { u8 pad[0x28]; u8 flag; u8 pad2[7]; struct VEntry *vt; };

void sub_080169B0(u8 *o) {
    struct Thing28 *t = *(struct Thing28 **)(o + 0x1C0);
    t->vt[3].fn((u8 *)t + t->vt[3].delta, t->flag ^ 1);
    sub_0801695C(o);
}

u8 sub_08016D38(u8 *o, s32 *ev) {
    switch (ev[1]) {
    case 0x26:
        sub_08016CCC();
        break;
    case 0x3E:
        sub_0802B1B0(*(void **)(o + 0x1C0), 0);
        sub_0802B0DC(*(void **)(o + 0x1C0), D_082A1F20, 0);
        sub_0802B00C(*(void **)(o + 0x1C0), 0);
        break;
    default:
        return sub_0800DC50();
    }
    return 1;
}

struct PtrList { s32 *items; s32 cap; s32 count; };

void sub_080179E0(struct PtrList *l, s32 x) {
    s32 i;
    for (i = 0; i < l->count; i++) {
        if (l->items[i] == x)
            break;
    }
    if (i < l->count) {
        l->count--;
        l->items[i] = l->items[l->count];
    }
}

struct Mgr { s32 x0; s32 state; s32 x8; struct VObj *a; struct VObj *b; };

void sub_08013CA0(struct Mgr *m) {
    sub_08034D08(8);
    if (m->b) {
        m->b->vt[1].fn((u8 *)m->b + m->b->vt[1].delta, 3);
        m->b = NULL;
    }
    if (m->a) {
        m->a->vt[1].fn((u8 *)m->a + m->a->vt[1].delta, 3);
        m->a = NULL;
    }
    sub_08017A94(D_02006C04);
    sub_08036DBC(0x44);
    m->a = sub_080162F4();
    m->state = 5;
    sub_08034DB8(8);
}
