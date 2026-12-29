extern s32 sub_0802B144(void *);
extern void sub_0802FDA0(u8 *, s32, void *);
extern void removeObject(u8 *);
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
        struct B247 *b = a->p8;
        s32 idx = *(u16 *)((u8 *)b->p4 + a->c * 2);
        struct X247 *x = b->p0;
        struct C247 *c = (struct C247 *)((u8 *)x->p4 + idx * 0x2C);
        if (*(u8 *)((u8 *)c->p14 + 4) != 0) {
            u32 v = arg0->flag10;
            r6 = (-v | v) >> 31;
        }
    }
    return r6;
}

void sub_08024828(u8 *arg0, s32 arg1) {
    *(s32 *)(arg0 + 0x2E0) = arg1;
}

typedef struct PairCC { s32 a; s32 b; } PairCC;
struct SCC { u8 p[8]; void *p8; };
struct BCC { void *p0; void *p4; };
struct XCC { u8 p[4]; void *p4; };

PairCC *resolveObjectPosition(PairCC *dst, u8 *arg1) {
    PairCC tmp, res;
    void *obj = *(void **)(arg1 + 0x1C0);
    struct SCC *a = obj;
    struct BCC *b = a->p8;
    s32 idx = *(u16 *)((u8 *)b->p4 + *(s32 *)((u8 *)obj + 0xC) * 2);
    struct XCC *x = b->p0;
    u8 *q = (u8 *)x->p4 + idx * 0x2C;
    if (*(u8 *)(q + 2) == 0) {
        res = *(PairCC *)(arg1 + 0x178);
    } else {
        sub_0802FDA0(arg1, *(s32 *)(q + 0x20), &tmp);
        res = tmp;
    }
    *dst = res;
    return dst;
}

struct G239 { u8 p[4]; s32 f4; s32 f8; };
void sub_080239AC(u8 *arg0) {
    struct G239 *g = *(struct G239 **)&D_020070D4;
    u8 *r4 = arg0 + 0x170;
    s32 v1 = *(s32 *)(arg0 + 0x17C) - ((s32)r4[5] << 7);
    s32 v2 = *(s32 *)(arg0 + 0x178);
    s32 s = (s32)r4[4] << 7;
    if (v1 > g->f8 || (v2 - s) > g->f4 || (v2 + s) < 0)
        removeObject(arg0);
}
