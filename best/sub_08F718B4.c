struct VEntry { s16 delta; s16 idx; void (*fn)(); };
struct VObj { struct VEntry *vt; };
struct LNode { struct VObj *obj; struct LNode *next; struct LNode *prev; };
struct List { void *vt; struct LNode head; };
extern u8 D_02006965[];
extern struct List D_030024D0;
extern s32 D_030024E8;
void sub_08F715B8(struct List *);
void sub_08F75D70(void *);
void _call_via_r1_08F6D458(void *, void (*)());
void _call_via_r2_08F6D45C(void *, s32, void (*)());

void sub_08F716DC(struct List *l) {
    struct LNode *n;
    for (n = l->head.next; n != &l->head; n = n->next) {
        struct VObj *o = n->obj;
        struct VEntry *vt = o->vt;
        _call_via_r1_08F6D458((u8 *)o + vt[3].delta, vt[3].fn);
    }
}

void sub_08F71700(struct List *l, s32 a) {
    struct LNode *n;
    for (n = l->head.next; n != &l->head; n = n->next) {
        struct VObj *o = n->obj;
        struct VEntry *vt = o->vt;
        _call_via_r2_08F6D45C((u8 *)o + vt[5].delta, a, vt[5].fn);
    }
}

struct List *sub_08F717BC(void) {
    if (D_030024E8 == 0) {
        sub_08F715B8(&D_030024D0);
        D_030024E8 = 1;
        sub_08F75D70(D_02006965);
    }
    return &D_030024D0;
}

struct TNode { u32 key; s32 val; s32 left; s32 right; };
struct Tree { struct TNode nodes[16]; s32 count; };

s32 sub_08F718B4(struct Tree *t, u32 key) {
    s32 i = 0;
    while (i < t->count) {
        if (key == t->nodes[i].key)
            return t->nodes[i].val;
        if (key < t->nodes[i].key) {
            if (t->nodes[i].left == 0) {
                t->nodes[i].left = t->count;
                break;
            }
            i = t->nodes[i].left;
        } else {
            if (t->nodes[i].right == 0) {
                t->nodes[i].right = t->count;
                break;
            }
            i = t->nodes[i].right;
        }
    }
    return -1;
}
