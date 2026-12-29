/* identical to sub_08F8F60C (matched), with its names changed by decompdecomp */
struct S60C { s32 a, b, c, d; };
struct Res60C { s32 a, b; };
void getRectCenter(struct S60C *dst, struct S60C *src) {
    struct Res60C r;
    r.a = src->a + src->c / 2;
    r.b = src->b + src->d / 2;
    *(struct Res60C *)dst = r;
}
