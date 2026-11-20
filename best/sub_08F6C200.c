struct A { s32 f0, f4, f8; };
struct B { s32 f0, f4, f8, fC, f10, f14; };
struct D404 { s32 a, b; };
extern struct D404 D_0200E404[];
extern void sub_08F6CF14(u32, s32);
extern void sub_08F74DB4(void *, s32);
extern void sub_08F74DD0(void *, void *);
extern void sub_08F74DF0(void *);
extern void sub_08F74E04(void *, s32);
extern void sub_08F74E20(void *, s32);
extern void sub_08F752A4(void *);

void *sub_08F6C200(struct A *a, void *b, struct B *c, void *d, s32 e) {
    s32 i;
    a->f0 = (s32)b;
    a->f4 = c->fC;
    a->f8 = c->f10;
    sub_08F6CF14((e << 11) + 0x06000000, c->f0);
    for (i = 0; i <= 3; i++) {
        if (D_0200E404[i].a == c->f4 && D_0200E404[i].b == c->f8) {
            sub_08F74E20(b, i);
            break;
        }
    }
    sub_08F74DD0(b, d);
    sub_08F74E04(b, e);
    sub_08F74DF0(b);
    sub_08F74DB4(b, c->f14);
    sub_08F752A4(b);
    return a;
}
