struct S60C { s32 a, b, c, d; };
struct Res60C { s32 a, b; };
void sub_08F6EF5C(struct S60C *dst, struct S60C *src) {
    struct Res60C r;
    r.a = src->a + src->c / 2;
    r.b = src->b + src->d / 2;
    *(struct Res60C *)dst = r;
}

extern void sub_0801B668(void *);
extern void *D_020048D8;
void *sub_08022F78(u8 *o) {
    *(void **)o = &D_020048D8;
    sub_0801B668(o);
    return o;
}

extern void sub_0801B634(void *);
extern void sub_08036DB4(void *);
extern void *gBaseObjectVtable;
void sub_08022F4C(u8 *o, s32 flags) {
    *(void **)o = &D_020048D8;
    sub_0801B634(o);
    *(void **)o = &gBaseObjectVtable;
    if (flags & 1) sub_08036DB4(o);
}
