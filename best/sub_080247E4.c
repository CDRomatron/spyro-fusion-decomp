extern s32 sub_0802B144(void *);
extern void sub_0802FDA0(u8 *, s32, void *);
extern void sub_0800DBAC(u8 *);
extern void *D_020070D4;

struct A247 { u8 p[8]; void *p8; s32 c; };
struct B247 { void *p0; void *p4; };
struct X247 { u8 p[4]; void *p4; };
struct C247 { u8 p[0x14]; void *p14; };
struct S247 { u8 p[0x10]; u8 flag10; u8 p2[0x1AF]; void *obj; };

s32 sub_080247E4(struct S247 *arg0) {
    s32 r6 = 0;
    if ((sub_0802B144(arg0->obj) << 24) != 0) {
        struct A247 *a = arg0->obj;
        s32 coff = a->c;
        struct B247 *b = a->p8;
        struct X247 *x = b->p0;
        s32 idx = *(u16 *)((u8 *)b->p4 + coff * 2) * 0x2C;
        struct C247 *c = (struct C247 *)((u8 *)x->p4 + idx);
        if (*(u8 *)((u8 *)c->p14 + 4) != 0) {
            u32 v = arg0->flag10;
            r6 = (-v | v) >> 31;
        }
    }
    return r6;
}

typedef struct PairCC { s32 a; s32 b; } PairCC;
struct SCC { u8 p[8]; void *p8; };
struct BCC { void *p0; void *p4; };
struct XCC { u8 p[4]; void *p4; };

PairCC *sub_08023CC4(PairCC *dst, u8 *arg1) {
    PairCC v[3];
    void *obj = *(void **)(arg1 + 0x1C0);
    struct SCC *a = obj;
    s32 coff = *(s32 *)((u8 *)obj + 0xC);
    struct BCC *b = a->p8;
    struct XCC *x = b->p0;
    s32 idx = *(u16 *)((u8 *)b->p4 + coff * 2) * 0x2C;
    u8 *q = (u8 *)x->p4 + idx;
    if (*(u8 *)(q + 2) == 0) {
        v[2] = *(PairCC *)(arg1 + 0x178);
    } else {
        sub_0802FDA0(arg1, *(s32 *)(q + 0x20), v);
        v[2] = v[0];
    }
    *dst = v[2];
    return dst;
}

struct G239 { u8 p[4]; s32 f4; s32 f8; };
void sub_080239AC(u8 *arg0) {
    struct G239 *g = *(struct G239 **)&D_020070D4;
    s32 lim8 = g->f8;
    s32 lim4 = g->f4;
    s32 v1 = *(s32 *)(arg0 + 0x17C) - ((s32)*(u8 *)(arg0 + 0x175) << 7);
    s32 v2 = *(s32 *)(arg0 + 0x178);
    s32 s = (s32)*(u8 *)(arg0 + 0x174) << 7;
    if (v1 > lim8 || (v2 - s) > lim4 || (v2 + s) < 0)
        sub_0800DBAC(arg0);
}
