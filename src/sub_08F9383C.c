/* sub_08F938D0 */
void mpInitScreen(s32);
void sub_08F97DB8(s32);
s32 sub_08F938D0(void) {
    if (*(s32 *)0x03002140 == 0) {
        mpInitScreen(0x03002128);
        *(s32 *)0x03002140 = 1;
        sub_08F97DB8(0x02006C4D);
    }
    return 0x03002128;
}

/* sub_08F9383C / sub_08F93814 */
struct VEntry { s16 delta; s16 idx; u32 fn; };
struct VObj { struct VEntry *vt; };
struct LNode { struct VObj *obj; struct LNode *next; struct LNode *prev; };
struct List { void *vt; struct LNode head; };
void _call_via_r2_08F8F288(void *, s32, u32);
void sub_08F9383C(struct List *l, s32 a) {
    struct LNode *n = l->head.next;
    struct LNode *end = &l->head;
    for (; n != end; n = n->next) {
        struct VObj *o = n->obj;
        struct VEntry *vt = o->vt;
        _call_via_r2_08F8F288((u8 *)o + vt[5].delta, a, vt[5].fn);
    }
}
void sub_08F93814(struct List *l, s32 a) {
    struct LNode *n = l->head.next;
    struct LNode *end = &l->head;
    for (; n != end; n = n->next) {
        struct VObj *o = n->obj;
        struct VEntry *vt = o->vt;
        _call_via_r2_08F8F288((u8 *)o + vt[5].delta, a, vt[5].fn);
    }
}

/* mpAddScreenChild */
void *mpAllocateObject(s32);
void mpAddScreenChild(u8 *arg0, s32 arg1, u8 arg2) {
    u8 *n;
    u8 *t;
    n = mpAllocateObject(0x10);
    *(s32 *)n = arg1;
    *(u8 **)(n + 4) = arg0 + 4;
    t = *(u8 **)(arg0 + 0xC);
    *(u8 **)(n + 8) = t;
    n[0xC] = arg2;
    *(u8 **)(t + 4) = n;
    *(u8 **)(arg0 + 0xC) = n;
}
