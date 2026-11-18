struct VEntry { s16 delta; s16 idx; void (*fn)(); };
struct VObj { struct VEntry *vt; };
struct LNode { struct VObj *obj; struct LNode *next; struct LNode *prev; };
struct List { void *vt; struct LNode head; };
void _call_via_r2_08F6D45C(void *, s32, void (*)());
void sub_08F71700(struct List *l, s32 a) {
    struct LNode *n;
    for (n = l->head.next; n != &l->head; n = n->next) {
        struct VObj *o = n->obj;
        struct VEntry *vt = o->vt;
        _call_via_r2_08F6D45C((u8 *)o + vt[5].delta, a, vt[5].fn);
    }
}

s32 sub_08F715B4(u8 *o) {
    return *(s32 *)(o + 0xC);
}

typedef struct { s16 pad[4]; s16 off; s16 pad2; u32 fn; } Info;
void sub_08F7151C(u8 *o, s32 v);
void sub_08F71578(u8 *o) {
    while (*(s32 *)(o + 0xC) != 0) {
        void **p;
        Info *v;
        p = *(void ***)(o + 4);
        if (p != 0) {
            v = (Info *)*p;
            ((void (*)(void *, s32))v->fn)((u8 *)p + v->off, 3);
        }
        sub_08F7151C(o, 0);
    }
}

void sub_08F71570(u8 *o) {
    *(s32 *)(o + 0xC) = 0;
}
