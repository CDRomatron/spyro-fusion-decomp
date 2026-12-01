struct Obj15C5A { u8 pad[0x15C]; s32 f0 : 1; };
struct Pair5A { struct Obj15C5A *a, *b; };
void sub_08005A50(u8 *p) {
    struct Obj15C5A *n = 0;
    struct Pair5A *q = (struct Pair5A *)(p + 0x26C);
    struct Pair5A *r = q;
    if (q->a && q->a->f0) q->a = n;
    if (q->b && q->b->f0) r->b = n;
}
