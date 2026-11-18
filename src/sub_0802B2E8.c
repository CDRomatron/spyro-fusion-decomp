typedef struct Node {
    u8 pad0[8];
    struct Node *parent; /* 0x08 */
    s32 c;               /* 0x0C */
    u8 pad10[8];
    s32 v;               /* 0x18 */
    s32 d;               /* 0x1C */
} Node;

s32 sub_0802B2F4(Node *n) {
    s32 v = n->v;
    if (v == 0)
        v = n->parent->parent ? (s32)n->parent->parent : 0, v = *(s32 *)((u8 *)n->parent + 8);
    return v;
}

void sub_0802B2EC(Node *n) {
    n->v = 0;
}

s32 sub_0802B2E8(Node *n) {
    return n->c;
}

s32 sub_0802B2E4(Node *n) {
    return n->d;
}
