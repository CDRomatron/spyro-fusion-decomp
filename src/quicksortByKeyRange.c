typedef struct { s32 a; u32 key; } SortItem;
void partialSortByKey(SortItem **, SortItem **, SortItem **, SortItem *, s32);
void quicksortByKeyRange(SortItem **, SortItem **, SortItem *, s32, s32);

static inline u8 SortLess(SortItem *a, SortItem *b)
{
    u32 ka = a->key;
    u32 kb = b->key;
    return ka < kb;
}

static inline u8 SortLessV(SortItem *a, volatile SortItem *b)
{
    u32 ka = a->key;
    u32 kb = b->key;
    return ka < kb;
}

static inline SortItem **SortMedian(SortItem **a, SortItem **b, SortItem **c)
{
    if (SortLess(*a, *b)) {
        if (SortLess(*b, *c))
            return b;
        else if (SortLess(*a, *c))
            return c;
        else
            return a;
    } else if (SortLess(*a, *c))
        return a;
    else if (SortLess(*b, *c))
        return c;
    else
        return b;
}

static inline SortItem **SortPartition(SortItem **first, SortItem **last, SortItem *pivot)
{
    for (;;) {
        SortItem *pv = pivot;
        SortItem **hi = last - 1;
        while (SortLessV(*first, pivot))
            first++;
        last = hi;
        while (SortLess(pv, *last))
            last--;
        if (!(first < last))
            return first;
        {
            u32 tmp = *(u32 *)first;
            *(u32 *)first = *(u32 *)last;
            *(u32 *)last = tmp;
        }
        first++;
    }
}

/**
 * Recursively sorts a range of key-index items with quicksort/introsort partitioning, falling back to
 * partial sort when depth runs out.
 */
void quicksortByKeyRange(SortItem **first, SortItem **last, SortItem *unusedPivot, s32 depth, s32 unusedCmp)
{
    while (last - first > 16) {
        SortItem **cut;
        if (depth == 0) {
            partialSortByKey(first, last, last, 0, 0);
            return;
        }
        depth--;
        cut = SortPartition(first, last, *SortMedian(first, first + (last - first) / 2, last - 1));
        quicksortByKeyRange(cut, last, 0, depth, 0);
        last = cut;
    }
}
