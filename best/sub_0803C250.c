typedef struct { s32 a; u32 key; } SortItem;
void sub_0803C124(SortItem **, SortItem **, SortItem **, s32, s32);
void sub_0803C250(SortItem **, SortItem **, s32, s32);

void sub_0803C250(SortItem **first, SortItem **last, s32 mode, s32 depth) {
    SortItem **a = first;
    SortItem **b = last;
    s32 d = depth;
    s32 n = (u8 *)b - (u8 *)a;

    while (n / 4 > 0x10) {
        SortItem **mid = (SortItem **)((u8 *)a + ((((n >> 2) + ((u32)n >> 31)) >> 1) << 2));
        u32 ka = (*a)->key;
        u32 kb = (*mid)->key;
        u32 kc = (*(b - 1))->key;
        SortItem **pivot;
        s32 t;
        if (d == 0) {
            sub_0803C124(a, b, b, 0, d);
            return;
        }
        d--;
        if (ka < kb) {
            if (kb < kc) pivot = mid;
            else {
                t = (ka < kc);
                pivot = a;
                if (t) pivot = b - 1;
            }
        } else if (ka < kc) {
            pivot = a;
        } else {
            t = (kb < kc);
            pivot = mid;
            if (t) pivot = b - 1;
        }
        {
            SortItem *pv = *pivot;
            SortItem **p = a;
            SortItem **q = b;
            for (;;) {
                while ((*p)->key < pv->key) p++;
                q--;
                while (pv->key < (*q)->key) q--;
                if (p < q) {
                    SortItem *tmp = *p;
                    *p = *q;
                    p++;
                    *q = tmp;
                    continue;
                }
                sub_0803C250(p, b, 0, d);
                b = p;
                n = (u8 *)b - (u8 *)a;
                break;
            }
        }
    }
}
