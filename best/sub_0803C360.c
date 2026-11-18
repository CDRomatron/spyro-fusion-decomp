typedef struct { s32 a; u32 key; } SortItem;
void sub_0803BC74(void *dst, const void *src, u32 n);

static inline int SortLess(SortItem *const *a, SortItem *const *b) { return (*a)->key < (*b)->key; }

static inline void CopyBackward(SortItem **first, SortItem **last, SortItem **result) {
    s32 n = last - first;
    sub_0803BC74(result - n, first, n * sizeof(SortItem *));
}

static inline void LinearInsertFirst(SortItem **first, SortItem **last) {
    SortItem *val = *last;
    if (SortLess(&val, first)) {
        CopyBackward(first, last, last + 1);
        *first = val;
    } else {
        SortItem **cur = last;
        SortItem **next = cur - 1;
        while (SortLess(&val, next)) {
            *cur = *next;
            cur = next;
            next = cur - 1;
        }
        *cur = val;
    }
}

void sub_0803C360(SortItem **first, SortItem **last, int comp) {
    SortItem **i;
    SortItem **base;
    if (first == last) return;
    i = first + 1;
    if (i == last) return;
    base = first;
    do {
        LinearInsertFirst(base, i);
        i++;
    } while (i != last);
}
