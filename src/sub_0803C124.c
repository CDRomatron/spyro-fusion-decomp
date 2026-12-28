typedef struct { u32 pad; u32 key; } HNode;
void sub_0803C080(HNode **, s32, s32, HNode *, s32);

static inline u8 HLess(HNode *a, HNode *b)
{
    u32 ka = a->key;
    u32 kb = b->key;
    u8 c = 0;
    if (ka < kb) c = 1;
    return c;
}

static inline void MakeHeap(HNode **first0, HNode **last)
{
    HNode **first = first0;
    s32 len, parent;
    if (last - first < 2) return;
    len = last - first;
    parent = (len - 2) / 2;
    for (;;) {
        HNode *v = first[parent];
        s32 cmp = 0;
        sub_0803C080(first, parent, len, v, cmp);
        if (parent == 0) return;
        parent--;
    }
}

static inline void PopHeapImpl(HNode **first, HNode **last, HNode **result, HNode *value, s32 cmp)
{
    *result = *first;
    sub_0803C080(first, 0, last - first, value, cmp);
}

static inline void SortHeap(HNode **first, HNode **last)
{
    if (last - first > 1) {
        s32 cmp = 0;
        HNode **f = first;
        do {
            HNode **l = last--;
            PopHeapImpl(f, l - 1, l - 1, *(l - 1), cmp);
        } while (last - first > 1);
    }
}

void sub_0803C124(HNode **first, HNode **middle, HNode **last, void *arg3, s32 arg4)
{
    HNode **i;
    MakeHeap(first, middle);
    i = middle;
    if (i < last) {
        s32 cmp = 0;
        HNode **f = first;
        do {
            if (HLess(*i, *f)) {
                HNode *v = *i;
                *i = *f;
                sub_0803C080(f, 0, middle - first, v, cmp);
            }
            ++i;
        } while (i < last);
    }
    SortHeap(first, middle);
}
