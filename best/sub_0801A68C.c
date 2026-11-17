void sub_08036DBC(s32);
s32 sub_08000222(void);
s32 sub_0800026A(s32, s32);
s32 sub_0800AA00(s32, s32, s32, s32);
s32 sub_0800B008(s32, s32, s32, s32);
s32 sub_0800B164(void);
void sub_0800C568(void *, s32);
void sub_0801B090(void *, s32);
s32 sub_08034BFC(void);

void *sub_0801A68C(u8 *o, u8 *p) {
    s32 cnt, sum, t, r, a, b, acc, idx, k, s, off;
    u8 *arr;
    u8 *q;

    sub_0800C568(o, 0x3C);
    *(s32 *)(o + 0x00) = 0x02003720;
    *(s32 *)(o + 0x34) = *(s32 *)p;
    *(s32 *)(o + 0x40) = 0;
    *(s32 *)(o + 0x44) = 0;
    *(s32 *)(o + 0x4C) = 0;
    *(s32 *)(o + 0x70) = 0;
    *(s32 *)(o + 0x74) = 1;
    b = *(s32 *)(p + 8);
    a = *(s32 *)(p + 4);
    *(s32 *)(o + 0x60) = a + sub_0800026A(sub_08000222(), b - a);

    cnt = 0;
    sum = 0;
    arr = *(u8 **)(p + 0xC);
    for (off = 0; *(s32 *)(arr + off) > 0; off += 0xC) {
        sum += *(s32 *)(arr + off + 8);
        cnt++;
    }

    idx = 0;
    t = sub_0800026A(sub_08000222(), sum);
    k = 0;
    if (idx < cnt) {
        arr = *(u8 **)(p + 0xC);
        acc = *(s32 *)(arr + 8);
        if (acc <= t) {
            q = arr;
            for (;;) {
                q += 0xC;
                k++;
                if (k >= cnt) break;
                acc += *(s32 *)(q + 8);
                if (acc > t) {
                    idx = k;
                    break;
                }
            }
        }
    }

    r = sub_08000222();
    arr = *(u8 **)(p + 0xC);
    q = arr + idx * 12;
    r = sub_0800026A(r, *(s32 *)(q + 4));
    *(s32 *)(o + 0x64) = *(s32 *)q + r;

    sub_08036DBC(0x2BC);
    t = sub_0800B164();
    *(s32 *)(o + 0x4C) = t;
    sub_0800AA00(t, 0x0899CA40, 0x0600A000, 0xF0);
    s = *(s32 *)(o + 0x4C);
    sub_0800B008(s, sub_08034BFC(), 0x06000000, 0xF0);
    sub_0801B090(o, 0);
    return o;
}
