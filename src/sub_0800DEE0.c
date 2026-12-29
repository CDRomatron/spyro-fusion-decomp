typedef struct { u8 v; } __attribute__((packed)) Byte1;
struct Sub0C { s32 a; s32 b; u8 c; };
void *allocateObject(s32);

struct S18 { s32 a, b, c, d, e; struct Sub0C *f; };
struct S18 *sub_0800DEE0(struct S18 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, Byte1 arg8) {
    struct Sub0C *t;
    u8 b = arg8.v;
    arg0->a = arg1;
    arg0->b = arg2;
    arg0->c = arg3;
    arg0->d = arg4;
    arg0->e = arg5;
    t = allocateObject(0xC);
    t->a = arg6;
    t->b = arg7;
    t->c = b;
    arg0->f = t;
    return arg0;
}
