typedef void (*D6Fn)(void *, s32, s32 *, s32);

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
            D6Fn fn;
            sp[0] = 0;
            sp[1] = 0;
            sp[0] = p->f0C;
            sp[1] = v;
            t = *(void **)(q + 0x2C);
            d = *(s16 *)((u8 *)t + 8);
            fn = *(D6Fn *)((u8 *)t + 0x0C);
            fn(q + d, p->f08, sp, 0);
        }
        v += p->f14;
        p = p->next;
    }
}

s32 sub_0802D69C(s32 *p) {
    s32 v = p[1];
    return (u32)((-v) | v) >> 31;
}

extern u32 D_020059C0;
extern u32 gBaseObjectVtable;
extern void sub_0801B634(void *);
extern void sub_0802D6F8(void *);
extern void sub_08036DB4(void *);

void sub_0802D7B8(void *o, s32 flags) {
    *(u32 *)o = (u32)&D_020059C0;
    sub_0801B634(o);
    sub_0802D6F8(o);
    *(u32 *)o = (u32)&gBaseObjectVtable;
    if (flags & 1) sub_08036DB4(o);
}

extern void sub_0801B668(void *);

void *sub_0802D7EC(void *o) {
    *(u32 *)o = (u32)&D_020059C0;
    *(s32 *)((u8 *)o + 4) = 0;
    sub_0801B668(o);
    return o;
}
