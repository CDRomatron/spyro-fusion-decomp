void sub_08F6D458(void *, void *);

struct VtEnt { s16 delta; s16 idx; void *fn; };
struct Obj { struct VtEnt *vt; };
struct Node { struct Obj *obj; struct Node *next; };
struct List { s32 pad; struct Node head; };

void sub_08F716B8(struct List *l)
{
    struct Node *n = l->head.next;
    struct Node *end = &l->head;
    while (n != end) {
        struct Obj *o = n->obj;
        struct VtEnt *vt = o->vt;
        sub_08F6D458((u8 *)o + vt[2].delta, vt[2].fn);
        n = n->next;
    }
}

s32 modulo(s32, s32);
void sub_0800027C(void *, s32, s32);

void sub_080197A8(u8 *arg0) {
    u8 *q = *(u8 **)arg0;
    u8 *t = q + 0x38;
    u8 *r4 = arg0 + *(s16 *)t;
    s32 x = *(s32 *)(arg0 + 0x28);
    s32 y = *(s32 *)(*(u8 **)(arg0 + 0x1C) + 0xC);
    s32 z = *(s32 *)(arg0 + 0x2C);
    s32 v = modulo(x + z, y);
    sub_0800027C(r4, v, *(s32 *)(t + 4));
}

s32 getSelectedMenuButton(void *);

void sub_0801974C(u8 *arg0) {
    s32 a = *(s32 *)(arg0 + 0x2C);
    s32 base;
    s32 v;
    u8 *q;

    if (a != 0) {
        base = *(s32 *)(arg0 + 0x28);
        if (modulo(base, a) == 0) {
            q = *(u8 **)arg0;
            sub_0800027C(arg0 + *(s16 *)(q + 0x38), base + a - 1, *(s32 *)(q + 0x3C));
            return;
        }
    }
    v = getSelectedMenuButton(arg0) - 1;
    if (v != getSelectedMenuButton(arg0)) {
        if (v < 0) {
            v += *(s32 *)(*(u8 **)(arg0 + 0x1C) + 0xC);
        }
        q = *(u8 **)arg0;
        sub_0800027C(arg0 + *(s16 *)(q + 0x38), v, *(s32 *)(q + 0x3C));
    }
}

void sub_080196F0(u8 *arg0) {
    s32 n = *(s32 *)(arg0 + 0x2C);
    s32 base;
    s32 tmp;
    s32 v;
    u8 *q;

    if (n != 0) {
        base = *(s32 *)(arg0 + 0x28);
        if (modulo(base, n) == n - 1) {
            q = *(u8 **)arg0;
            sub_0800027C(arg0 + *(s16 *)(q + 0x38), base - n + 1, *(s32 *)(q + 0x3C));
            return;
        }
    }
    tmp = getSelectedMenuButton(arg0) + 1;
    if (tmp != getSelectedMenuButton(arg0)) {
        v = modulo(tmp, *(s32 *)(*(u8 **)(arg0 + 0x1C) + 0xC));
        q = *(u8 **)arg0;
        sub_0800027C(arg0 + *(s16 *)(q + 0x38), v, *(s32 *)(q + 0x3C));
    }
}
