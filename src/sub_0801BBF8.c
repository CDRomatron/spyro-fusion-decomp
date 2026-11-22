struct TNode { u32 key; s32 val; s32 left; s32 right; };
struct Tree { struct TNode n[16]; s32 count; };

s32 sub_0801BBF8(struct Tree *t, u32 key) {
    s32 i = 0;
    while (i < t->count) {
        if (key == t->n[i].key)
            return t->n[i].val;
        if (key < t->n[i].key) {
            if (t->n[i].left == 0) {
                t->n[i].left = t->count;
                break;
            }
            i = t->n[i].left;
        } else {
            if (t->n[i].right == 0) {
                t->n[i].right = t->count;
                break;
            }
            i = t->n[i].right;
        }
    }
    return -1;
}
