typedef struct { s32 a; u32 key; } SortItem;
void sub_0803C124(SortItem **, SortItem **, SortItem **, SortItem *, s32);
void sub_0803C250(SortItem **, SortItem **, SortItem *, s32, s32);

static inline s32 SortLess(SortItem *a, SortItem *b)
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
        last--;
        while (SortLess(*first, pivot))
            first++;
        while (SortLess(pivot, *last))
            last--;
        if (!(first < last))
            return first;
        {
            SortItem *tmp = *first;
            *first = *last;
            *last = tmp;
        }
        first++;
    }
}

void sub_0803C250(SortItem **first, SortItem **last, SortItem *unused, s32 depth, s32 cmp)
{
    while (last - first > 16) {
        SortItem **cut;
        if (depth == 0) {
            sub_0803C124(first, last, last, 0, 0);
            return;
        }
        depth--;
        cut = SortPartition(first, last, *SortMedian(first, first + (last - first) / 2, last - 1));
        sub_0803C250(cut, last, 0, depth, 0);
        last = cut;
    }
}
