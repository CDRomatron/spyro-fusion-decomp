extern void sub_08000284(void *, s32, s32 *, s32);

struct D6Node {
    s32 next;
    s32 f04;
    s32 f08;
    s32 f0C;
    s32 f10;
    s32 f14;
};
struct D6Wrap {
    s32 f00;
    struct D6Node *p04;
    s32 f08;
};

void sub_0802D6A8(struct D6Wrap *w) {
    s32 sp[2];
    struct D6Node *p = w->p04;
    s32 v = w->f08;
    while (p != NULL && v <= 0x9F) {
        if (v + p->f10 > 0) {
            u8 *q = (u8 *)p->f04;
            void *t;
            s16 d;
            sp[0] = 0;
            sp[1] = 0;
            sp[0] = p->f0C;
            sp[1] = v;
            t = *(void **)(q + 0x2C);
            d = *(s16 *)((u8 *)t + 8);
            (void)*(volatile s32 *)((u8 *)t + 0x0C);
            sub_08000284(q + d, p->f08, sp, 0);
        }
        v += p->f14;
        p = p->next;
    }
}
