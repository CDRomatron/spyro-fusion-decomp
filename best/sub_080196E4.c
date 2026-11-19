struct ObjList {
    s32 unk0;
    void *items[12];
    u8 unk34[8];
    s32 count;
};
extern u8 D_0200E578[];
extern void sub_08F8DF4C(void *, void *, void *);
void sub_08F8F544(struct ObjList *o) {
    s32 i;
    for (i = 0; i < o->count; i++) {
        if (o->items[i] != 0)
            sub_08F8DF4C(o->items[i], o->unk34, D_0200E578);
    }
}

void sub_08F8F284(void *, void *);
struct VtEnt { s16 delta; s16 idx; void *fn; };
struct Obj { struct VtEnt *vt; };
struct Node { struct Obj *obj; struct Node *next; };
struct List { s32 pad; struct Node head; };
void sub_08F937CC(struct List *l) {
    struct Node *n = l->head.next;
    struct Node *end = &l->head;
    while (n != end) {
        struct Obj *o = n->obj;
        struct VtEnt *vt = o->vt;
        sub_08F8F284((u8 *)o + vt[2].delta, vt[2].fn);
        n = n->next;
    }
}

void sub_0800B35C(s32);
void sub_080196E4(u8 *arg0) {
    sub_0800B35C(*(s32 *)(arg0 + 0x34));
}

extern u8 D_02003598[];
void sub_08036DB4(void *);
void sub_08019274(u8 *arg0, s32 arg1) {
    *(void **)(arg0 + 0xC) = D_02003598;
    if (arg1 & 1)
        sub_08036DB4(arg0);
}
