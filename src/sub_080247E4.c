extern u8 sub_0802B144(void *);

struct A247 { u8 p[8]; struct B247 *p8; s32 c; };
struct B247 { struct X247 *p0; u16 *p4; };
struct X247 { u8 p[4]; u8 *p4; };
struct S247 { u8 p[0x10]; u8 flag10; u8 p2[0x1AF]; struct A247 *obj; };

s32 sub_080247E4(struct S247 *arg0) {
    s32 r6 = 0;
    struct A247 **pp = &arg0->obj;
    if (sub_0802B144(*pp)) {
        struct A247 *a = *pp;
        s32 c = a->c;
        struct B247 *b = a->p8;
        struct X247 *x = b->p0;
        u8 *q = x->p4 + b->p4[c] * 0x2C;
        if (*(*(u8 **)(q + 0x14) + 4) != 0) {
            r6 = arg0->flag10 != 0;
        }
    }
    return r6;
}
