typedef struct Node2B {
    u8 pad0[8];
    struct Node2B *parent;
    s32 c;
    u8 pad10[8];
    s32 v;
    s32 d;
} Node2B;

s32 sub_08F96478(Node2B *n) {
    s32 v = n->v;
    if (v == 0) v = (s32)n->parent->parent;
    return v;
}

u8 sub_08F96444(u8 *arg0) {
    return ((u8 **)arg0)[2][0x14];
}

u8 sub_08F9643C(u8 *arg0) {
    return ((u8 **)arg0)[2][0x15];
}

u8 sub_08F9642C(u8 *arg0) {
    return *arg0;
}
