struct VEntry { s16 delta; s16 idx; void (*fn)(); };
struct VObj { struct VEntry *vt; };
struct LNode { struct VObj *obj; struct LNode *next; struct LNode *prev; };
struct List { void *vt; struct LNode head; };
extern void _call_via_r1_08F6D458(void *, void (*)());
void sub_08F716DC(struct List *l) {
    struct LNode *n;
    for (n = l->head.next; n != &l->head; n = n->next) {
        struct VObj *o = n->obj;
        struct VEntry *vt = o->vt;
        _call_via_r1_08F6D458((u8 *)o + vt[3].delta, vt[3].fn);
    }
}

void sub_0800DB0C(s32 *, s32 *);
s32 sub_0802F31C(s32, s32 *, void *, s32);
void sub_0800CFB4(void *, void *);
void sub_0801F920(u8 *arg0, s32 *arg1) {
    s32 v[8];
    u8 *p;
    s32 a = arg1[0], b = arg1[1], c = arg1[2], d = arg1[3];
    v[4] = a; v[5] = b; v[6] = c; v[7] = d;
    sub_0800DB0C(v, &v[4]);
    p = arg0 + 0x14;
    *(s32 *)(arg0 + 0xA4) = sub_0802F31C(5, v, p, 0);
    sub_0800CFB4(arg0, p);
}

extern void sub_0801B210(s32);
extern void sub_0801B590(void *, s32);
void sub_08019894(u8 *o, s32 a) {
    *(s32 *)o = 0x020035B0;
    sub_0801B210(*(s32 *)(o + 0x1C));
    sub_0801B590(o, a);
}

extern void sub_0801B494(void);
extern void sub_0800027C(void *, s32, s32);
extern u8 D_02006C04[];
void sub_08019870(u8 *o) {
    u8 *vt;
    void *dst;
    s32 arg2, arg3;
    sub_0801B494();
    vt = *(u8 **)o;
    dst = o + *(s16 *)(vt + 0x30);
    arg2 = (s32)(D_02006C04 + 0xC);
    arg3 = *(s32 *)(vt + 0x34);
    sub_0800027C(dst, arg2, arg3);
}
