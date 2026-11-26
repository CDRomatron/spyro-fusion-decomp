typedef struct { u32 pad; u32 key; } HeapNode;

static inline s32 Less(HeapNode **a, HeapNode **b) {
    return (*a)->key < (*b)->key;
}

static inline void PushHeap(HeapNode **first, s32 hole, s32 top, HeapNode *value) {
    s32 parent = (hole - 1) / 2;
    while (hole > top && Less(first + parent, &value)) {
        *(first + hole) = *(first + parent);
        hole = parent;
        parent = (hole - 1) / 2;
    }
    *(first + hole) = value;
}

void sub_0803C080(HeapNode **first, s32 hole, s32 len, HeapNode *value) {
    s32 top = hole;
    s32 second = 2 * hole + 2;
    while (second < len) {
        HeapNode **p = first + second;
        HeapNode *a = *p;
        HeapNode *b = *(p - 1);
        if (a->key < b->key)
            second--;
        *(first + hole) = *(first + second);
        hole = second;
        second = 2 * (second + 1);
    }
    if (second == len) {
        *(first + hole) = *(first + (second - 1));
        hole = second - 1;
    }
    PushHeap(first, hole, top, value);
}
