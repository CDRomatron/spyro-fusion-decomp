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

void sub_08F96470(u8 *o) {
    *(u32 *)(o + 0x18) = 0;
}

s32 sub_08F9646C(u8 *o) {
    return *(s32 *)(o + 0x0C);
}

s32 sub_08F96468(u8 *o) {
    return *(s32 *)(o + 0x1C);
}
