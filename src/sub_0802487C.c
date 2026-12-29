s32 sub_08000278(void *, s32);
s32 sub_0800E42C(s32, void *, s32 *);
void resolveObjectPosition(void *, void *);
s32 sub_08012058(s32, s32);

s32 sub_08024878(void) { return 1; }

void sub_0802487C(u8 *o, s32 v) {
    *(s32 *)(o + 0x2D0) = v;
}

struct Node { s32 key; struct Node *next; };
struct List { s32 x; struct Node head; };

struct Node *sub_08F71620(struct List *l, s32 key) {
    struct Node *r = 0;
    struct Node *n = l->head.next;
    struct Node *end = &l->head;
    while (n != end) {
        if (n->key == key) {
            r = n;
            break;
        }
        n = n->next;
    }
    return r;
}

void sub_08024834(u8 *o, s32 *arg1) {
    u8 *h;
    s32 *p;
    s32 r4;
    s32 sp0;
    s32 res;
    h = *(u8 **)o;
    p = (s32 *)(h + 0xD0);
    if ((sub_08000278(o + *(s16 *)p, *(s32 *)(p + 4)) << 24) != 0) {
        r4 = *arg1;
        resolveObjectPosition(&sp0, o);
        res = sub_0800E42C(r4, &sp0, arg1 + 1);
        if (res != 0) sub_08012058(res, *arg1);
    }
}
