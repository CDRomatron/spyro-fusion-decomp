struct TNode { u32 key; s32 val; s32 left; s32 right; };
struct Tree { struct TNode n[16]; s32 count; };
s32 sub_08F939C8(struct Tree *t, u32 key) {
    s32 i = 0;
    goto test;
loop:
    if (key == t->n[i].key)
        return t->n[i].val;
    if (key < t->n[i].key) {
        if (t->n[i].left == 0) {
            t->n[i].left = t->count;
            goto end;
        }
        i = t->n[i].left;
    } else {
        if (t->n[i].right == 0) {
            t->n[i].right = t->count;
            goto end;
        }
        i = t->n[i].right;
    }
test:
    if (i < t->count) goto loop;
end:
    return -1;
}
