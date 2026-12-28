void sub_08F6D458(void *, void *);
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
        sub_08F6D458((u8 *)o + vt[3].delta, vt[3].fn);
        n = n->next;
    }
}
