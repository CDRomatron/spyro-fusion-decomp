/* identical to sub_08038834 (matched), with its names changed by decompdecomp */
/* identical to sub_08F77388 (matched), with its names changed by decompdecomp */
/* identical to sub_08F993D4 (matched), with its names changed by decompdecomp */
void sub_08F9A7C0(void *src, void *dst, u32 control);

void sub_08F993D4(u8 *dest, s32 size) {
    s32 n;
    s32 cnt;
    u32 zero;
    u8 *q;
    s32 rem;

    if ((u32)dest & 3) {
        do {
            *dest = 0;
            dest++;
            size--;
        } while ((u32)dest & 3);
    }
    zero = 0;
    n = size & -0x20;
    cnt = n;
    if (n < 0) {
        cnt = n + 3;
    }
    sub_08F9A7C0(&zero, dest, ((u32)(cnt << 9) >> 11) | 0x01000000);
    q = dest + n;
    rem = size - n;
    if (rem > 0) {
        do {
            *q = 0;
            q++;
            rem--;
        } while (rem != 0);
    }
}
