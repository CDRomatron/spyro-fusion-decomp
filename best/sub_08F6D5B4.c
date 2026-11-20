void sub_08F6D5B4(u8 *arg0)
{
    s32 *p = *(s32 **)arg0;
    s32 delta, cnt1, cnt2;
    s32 i, j, off;
    u8 *a, *b, *c, *d, *r;

    if (p != (s32 *)arg0)
    {
        delta = (s32)arg0 - (s32)p;
        *(s32 **)arg0 = (u8 *)arg0;
        i = 0;
        cnt1 = *(s32 *)(arg0 + 8);
        if (i < cnt1)
        {
            d = arg0 + 0x1C;
            a = arg0 + 0x14;
            c = arg0 + 0x18;
            b = a;
            do {
                if (c != NULL) *(s32 *)(a + 4) += delta;
                if (b != NULL) *(s32 *)(a + 0) += delta;
                if (d != NULL) *(s32 *)(a + 8) += delta;
                d += 0x18;
                a += 0x18;
                c += 0x18;
                b += 0x18;
                i++;
            } while (i < cnt1);
        }
        if (arg0 + 4 != NULL) *(s32 *)(arg0 + 4) += delta;
        j = 0;
        cnt2 = *(s32 *)(arg0 + 0xC);
        if (j < cnt2)
        {
            off = 0;
            do {
                r = *(u8 **)(arg0 + 4) + off;
                if (r + 0x14 != NULL) *(s32 *)(r + 0x14) += delta;
                r = *(u8 **)(arg0 + 4) + off;
                if (r + 4 != NULL) *(s32 *)(r + 4) += delta;
                r = *(u8 **)(arg0 + 4) + off;
                if (r != NULL) *(s32 *)r += delta;
                off += 0x18;
                j++;
            } while (j < cnt2);
        }
    }
}
