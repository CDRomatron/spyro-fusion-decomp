/* identical to sub_08F71700 (matched), with its names changed by decompdecomp */
struct VEntry { s16 delta; s16 idx; u32 fn; };
struct VObj { struct VEntry *vt; };
struct LNode { struct VObj *obj; struct LNode *next; struct LNode *prev; };
struct List { void *vt; struct LNode head; };
void _call_via_r2_08F6D45C(void *, s32, u32);
void sub_08F71728(struct List *l, s32 a) {
    struct LNode *n = l->head.next;
    struct LNode *end = &l->head;
    for (; n != end; n = n->next) {
        struct VObj *o = n->obj;
        struct VEntry *vt = o->vt;
        _call_via_r2_08F6D45C((u8 *)o + vt[5].delta, a, vt[5].fn);
    }
}

typedef struct { s16 pad[4]; s16 off; s16 pad2; u32 fn; } Info;
void sub_08F7151C(u8 *o, s32 v);
void sub_08F71578(u8 *o) {
    while (*(s32 *)(o + 0xC) != 0) {
        void **p;
        Info *v;
        Info *vv;
        p = *(void ***)(o + 4);
        v = (Info *)*p;
        if (v != 0) {
            vv = *(Info **)v;
            _call_via_r2_08F6D45C((u8 *)v + vv->off, 3, vv->fn);
        }
        sub_08F7151C(o, 0);
    }
}
