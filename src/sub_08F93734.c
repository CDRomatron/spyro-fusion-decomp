/* identical to sub_08F71620 (matched), with its names changed by decompdecomp */
struct Node { s32 key; struct Node *next; };
struct List { s32 x; struct Node head; };

struct Node *sub_08F93734(struct List *l, s32 key) {
    struct Node *r = 0;
    struct Node *n = l->head.next;
    struct Node *end = &l->head;
    while (n != end) {
        if (n->key == key) { r = n; break; }
        n = n->next;
    }
    return r;
}
