typedef struct { u32 pad; u32 key; } HeapNode;

static inline u8 Less(HeapNode **a, HeapNode **b) {
    u32 ka = (*a)->key;
    u32 kb = (*b)->key;
    u8 c = 0;
    if (ka < kb)
        c = 1;
    return c;
}

static inline void PushHeap(HeapNode **first, s32 hole, s32 top, HeapNode *value) {
    s32 i = hole;
    HeapNode *v = value;
    s32 parent = (i - 1) / 2;
    while (i > top && Less(first + parent, &v)) {
        *(first + i) = *(first + parent);
        i = parent;
        parent = (i - 1) / 2;
    }
    *(first + i) = value;
}

void sub_0803C080(HeapNode **first, s32 hole, s32 len, HeapNode *value, s32 arg4) {
    s32 top = hole;
    s32 second = 2 * hole + 2;
    while (second < len) {
        s32 off = second * 4;
        s32 base = (s32)first;
        HeapNode **p = (HeapNode **)(off + base);
        HeapNode *a = *p;
        HeapNode *b = *(p - 1);
        u32 ka = a->key;
        u32 kb = b->key;
        u8 c = 0;
        if (ka < kb)
            c = 1;
        if (c)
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
