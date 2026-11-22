/* identical to sub_08F937F0 (matched), with its names changed by decompdecomp */
void sub_08F8F284(void *, void *);
struct VtEnt { s16 delta; s16 idx; void *fn; };
struct Obj { struct VtEnt *vt; };
struct Node { struct Obj *obj; struct Node *next; };
struct List { s32 pad; struct Node head; };
void sub_08F716DC(struct List *l) {
    struct Node *n = l->head.next;
    struct Node *end = &l->head;
    while (n != end) {
        struct Obj *o = n->obj;
        struct VtEnt *vt = o->vt;
        sub_08F8F284((u8 *)o + vt[3].delta, vt[3].fn);
        n = n->next;
    }
}

void sub_08000260(s32, s32);
void sub_08018F44(u8 *arg0, s32 arg1) {
    sub_08000260(arg1, *(s32 *)(arg0 + 0x50));
}

u16 *sub_080313B0(s32);
u16 sub_08018F24(u8 *arg0) {
    return *sub_080313B0(*(s32 *)(arg0 + 0x64));
}
u16 sub_08018F18(u8 *arg0) {
    return sub_080313B0(*(s32 *)(arg0 + 0x64))[1];
}
