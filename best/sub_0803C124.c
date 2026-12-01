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

void sub_0803C124(HNode **first, HNode **middle, HNode **last)
{
    HNode **f = first, **m = middle, **l = last;
    s32 n = (HNode **)m - f;
    HNode **p;
    HNode **q;
    s32 bytes;

    if (n > 1) {
        s32 i = (n - 2) / 2;
        s32 off = i * 4;
        s32 base = (s32)f;
        HNode **v = (HNode **)(off + base);
        do {
            HNode *hold = *v;
            sub_0803C080(f, i, n, hold, 0);
            if (i == 0) break;
            v--;
            i--;
        } while (1);
    }

    bytes = (u8 *)m - (u8 *)f;
    q = m;
    if (m < l) {
        s32 rem = ((u8 *)l - (u8 *)m) & 7;
        if (rem == 0 || 5 <= rem) goto loop2;
        if (HLess(*q, *f)) {
            *q = *f;
            sub_0803C080(f, 0, bytes >> 2, *q, 0);
        }
        q = m + 1;
        if (q >= l) goto done;
loop2:
        p = q;
        for (;;) {
            if (HLess(*p, *f)) {
                *p = *f;
                sub_0803C080(f, 0, bytes >> 2, *p, 0);
            }
            if (HLess(p[1], *f)) {
                p[1] = *f;
                sub_0803C080(f, 0, bytes >> 2, p[1], 0);
            }
            p += 2;
            if (p >= l) break;
        }
    }
done:
    p = m;
    if ((p - f) > 1) {
        s32 k = (u8 *)p - (u8 *)f;
        for (;;) {
            HNode *hold;
            p--;
            hold = *p;
            *p = *f;
            k -= 4;
            sub_0803C080(f, 0, k >> 2, hold, 0);
            if ((u8 *)p - (u8 *)f <= 4) break;
        }
    }
}
