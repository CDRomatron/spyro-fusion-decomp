extern void *D_020070D4;
void sub_08036DB4(s32);
void sub_0802F388(void) {
    sub_08036DB4((s32)D_020070D4);
    D_020070D4 = 0;
}
void *allocateObject(s32);
struct D370 { void *p0; s32 p4, p8; };
struct S370 { s32 a0, a4, a8, aC; };
struct D370 *sub_0802F370(struct D370 *dst, struct S370 *src) {
    dst->p0 = src;
    dst->p4 = (src->a8 - src->a0) << 8;
    dst->p8 = (src->aC - src->a4) << 8;
    return dst;
}
extern void *D_020070D4;
void sub_0802F39C(void *arg0) {
    D_020070D4 = sub_0802F370(allocateObject(0xC), arg0);
}
struct Holder14 { void *p0; s32 pad[4]; void *p14; };
void sub_0802F3B8(struct Holder14 **o) {
    if ((*o)->p14) sub_08036DB4((s32)(*o)->p14);
    sub_08036DB4((s32)*o);
    *o = NULL;
}
