typedef struct { s32 x, y; } Vec;
struct VEntry { s16 delta; s16 idx; void (*fn)(void *, s32, Vec *, s32); };
struct VObj { u8 pad[0x2C]; struct VEntry *vt; };

struct D6Node {
    struct D6Node *next;
    struct VObj *obj;
    s32 f08;
    s32 f0C;
    s32 f10;
    s32 f14;
};
struct D6Wrap {
    s32 f00;
    struct D6Node *head;
    s32 y;
};

void sub_0802D6A8(struct D6Wrap *w) {
    struct D6Node *p = w->head;
    s32 v = w->y;
    while (p != NULL && v <= 0x9F) {
        if (v + p->f10 > 0) {
            Vec pos = {0, 0};
            struct VObj *o;
            struct VEntry *vt;
            pos.x = p->f0C;
            pos.y = v;
            o = p->obj;
            vt = o->vt;
            vt[1].fn((u8 *)o + vt[1].delta, p->f08, &pos, 0);
        }
        v += p->f14;
        p = p->next;
    }
}
