struct VEntry { s16 delta; s16 idx; void (*fn)(); };
struct VObj { struct VEntry *vt; };
struct PtrArr { void *vt; struct VObj **items; s32 cap; s32 count; };
struct LNode { struct VObj *obj; struct LNode *next; struct LNode *prev; };
struct List { struct VEntry *vt; struct LNode head; };

extern s32 D_02006F38;
extern struct VObj *D_02006F3C[];

void sub_0801B424(struct VObj *o) {
    s32 n = D_02006F38;
    if (n < 8) {
        D_02006F3C[n] = o;
        D_02006F38 = n + 1;
    }
}

void sub_0801B448(struct List *l, s32 a) {
    struct LNode *n;
    for (n = l->head.next; n != &l->head; n = n->next) {
        struct VObj *o = n->obj;
        struct VEntry *vt = o->vt;
        vt[5].fn((u8 *)o + vt[5].delta, a);
    }
}

void sub_0801B33C(struct PtrArr *a) {
    s32 i;
    for (i = 0; i < a->count; i++) {
        struct VObj *o = a->items[i];
        struct VEntry *vt = o->vt;
        vt[3].fn((u8 *)o + vt[3].delta);
    }
}

extern struct List D_02006F60;
extern s32 D_02006F78;
void sub_0801B5D0(struct List *);
void sub_08036DFC(void (*)(void));
void sub_0801B6C8(void);

void sub_0801B5F8(s32 a) {
    struct VEntry *vt;
    if (D_02006F78 == 0) {
        sub_0801B5D0(&D_02006F60);
        D_02006F78 = 1;
        sub_08036DFC(sub_0801B6C8);
    }
    vt = D_02006F60.vt;
    vt[5].fn((u8 *)&D_02006F60 + vt[5].delta, a);
}
