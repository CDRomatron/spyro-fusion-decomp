typedef struct { s32 a; u32 key; } SortItem;
void sub_0803C360(SortItem **first, SortItem **last, int z);
void sub_080304D0(void);
void sub_08005E58(void);

static inline int SortLess(SortItem *a, SortItem *b) { return a->key < b->key; }

static inline void LinearInsert(SortItem **last, SortItem *val) {
    SortItem **next = last - 1;
    while (SortLess(val, *next)) {
        *last = *next;
        last = next;
        next = last - 1;
    }
    *last = val;
}

void sub_0803C3D8(SortItem **first, SortItem **last) {
    if (last - first > 16) {
        SortItem **i = first + 16;
        sub_0803C360(first, i, 0);
        for (; i != last; i++) {
            LinearInsert(i, *i);
        }
    } else {
        sub_0803C360(first, last, 0);
    }
}
void sub_0803C48C(void) { sub_080304D0(); }
void sub_0803C494(void) { sub_08005E58(); }
void sub_0803C49C(void) { sub_080304D0(); }
