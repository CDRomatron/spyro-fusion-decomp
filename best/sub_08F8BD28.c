void sub_08F8BD28(s32 f, u32 *src, u32 *dst) {
    u32 mask;
    s32 n;
    mask = 0x1F;
    n = 0x200;
    do {
        u32 c;
        u32 b1;
        u32 g1;
        u32 r1;
        u32 b0;
        u32 g0;
        
        c = *src++;
        b1 = mask & (c >> 26);
        g1 = mask & (c >> 21);
        r1 = mask & (c >> 16);
        b0 = mask & (c >> 10);
        g0 = mask & (c >> 5);
        c = mask & c;
        mask = b1 * f; b1 -= mask >> 6;
        mask = g1 * f; g1 -= mask >> 6;
        mask = r1 * f; r1 -= mask >> 6;
        mask = b0 * f; b0 -= mask >> 6;
        mask = g0 * f; g0 -= mask >> 6;
        mask = c * f; c -= mask >> 6;
        c |= g0 << 5;
        c |= b0 << 10;
        c |= r1 << 16;
        c |= g1 << 21;
        c |= b1 << 26;
        *dst++ = c;
        n -= 2;
    } while (n != 0);
}
