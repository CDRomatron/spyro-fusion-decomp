typedef struct Node2B {
    u8 pad0[8];
    struct Node2B *parent;
    s32 c;
    u8 pad10[8];
    s32 v;
    s32 d;
} Node2B;

s32 sub_0802B2F4(Node2B *n) {
    s32 v = n->v;
    if (v == 0) v = (s32)n->parent->parent;
    return v;
}

void sub_0802B2D8(Node2B *n, s32 a) {
    n->v = a;
}

u8 sub_0802B2D0(u8 *o) {
    return *(u8 *)(o + 0x28);
}

u8 sub_0802B2C8(u8 *o) {
    return *(u8 *)(o + 0x29);
}
