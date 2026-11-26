/* identical to sub_08F718B4 (matched), with its names changed by decompdecomp */
struct TNode { u32 key; s32 val; s32 left; s32 right; };
struct Tree { struct TNode nodes[16]; s32 count; };

s32 sub_08F939C8(struct Tree *t, u32 key) {
    s32 i = 0;
    while (i < t->count) {
        if (key == t->nodes[i].key)
            return t->nodes[i].val;
        if (key < t->nodes[i].key) {
            if (t->nodes[i].left == 0) {
                t->nodes[i].left = t->count;
                break;
            }
            i = t->nodes[i].left;
        } else {
            if (t->nodes[i].right == 0) {
                t->nodes[i].right = t->count;
                break;
            }
            i = t->nodes[i].right;
        }
    }
    return -1;
}
