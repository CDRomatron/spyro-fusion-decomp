typedef struct { s32 base; s32 range; s32 weight; } Entry;
typedef struct { s32 f0; s32 lo; s32 hi; Entry *tbl; } Param;
void *sub_08036DBC(s32);
s32 sub_08000222(void);
s32 sub_0800026A(s32, s32);
void sub_0800AA00(s32, void *, void *, s32);
void sub_0800B008(s32, s32, void *, s32);
s32 sub_0800B164(void *);
void sub_0800C568(void *, s32);
void sub_0801B090(void *, s32);
s32 sub_08034BFC(void);

void *sub_0801A68C(u8 *o, Param *p)
{
    s32 cnt, sum, idx, i, t;

    sub_0800C568(o, 0x3C);
    *(u32 *)(o + 0x00) = 0x02003720;
    *(s32 *)(o + 0x34) = p->f0;
    *(s32 *)(o + 0x40) = 0;
    *(s32 *)(o + 0x44) = 0;
    *(s32 *)(o + 0x4C) = 0;
    *(s32 *)(o + 0x70) = 0;
    *(s32 *)(o + 0x74) = 1;
    {
        s32 rnd = sub_08000222();
        s32 hi = p->hi;
        s32 lo = p->lo;
        lo += sub_0800026A(rnd, hi - lo);
        *(s32 *)(o + 0x60) = lo;
    }

    cnt = 0;
    sum = 0;
    for (; p->tbl[cnt].base > 0; cnt++)
        sum += p->tbl[cnt].weight;

    idx = 0;
    t = sub_0800026A(sub_08000222(), sum);
    i = 0;
    if (idx < cnt) {
        Entry *e = p->tbl;
        sum = e->weight;
        if (sum <= t) {
            Entry *q = e;
            for (;;) {
                q++;
                i++;
                if (i >= cnt)
                    break;
                sum += q->weight;
                if (sum > t) {
                    idx = i;
                    break;
                }
            }
        }
    }

    {
        s32 rnd = sub_08000222();
        s32 base = (s32)p->tbl;
        s32 off = idx * 12;
        Entry *e = (Entry *)(off + base);
        *(s32 *)(o + 0x64) = e->base + sub_0800026A(rnd, e->range);
    }
    *(s32 *)(o + 0x4C) = sub_0800B164(sub_08036DBC(0x2BC));
    sub_0800AA00(*(s32 *)(o + 0x4C), (void *)0x0899CA40, (void *)0x0600A000, 0xF0);
    {
        s32 s = *(s32 *)(o + 0x4C);
        sub_0800B008(s, sub_08034BFC(), (void *)0x06000000, 0xF0);
    }
    sub_0801B090(o, 0);
    return o;
}
