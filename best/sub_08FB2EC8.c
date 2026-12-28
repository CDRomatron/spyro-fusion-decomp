void sub_08FB2EC8(s32 f, u32 *src, u32 *dst) {
    u32 mask = 0x1F;
    s32 n = 0x200;
    do {
        u32 c = *src++;
        u32 b1 = mask & (c >> 26);
        u32 g1 = mask & (c >> 21);
        u32 r1 = mask & (c >> 16);
        u32 b0 = mask & (c >> 10);
        u32 g0 = mask & (c >> 5);
        u32 t;
        c = mask & c;
        t = b1 * f; b1 -= t >> 6;
        t = g1 * f; g1 -= t >> 6;
        t = r1 * f; r1 -= t >> 6;
        t = b0 * f; b0 -= t >> 6;
        t = g0 * f; g0 -= t >> 6;
        t = c * f; c -= t >> 6;
        c |= g0 << 5;
        c |= b0 << 10;
        c |= r1 << 16;
        c |= g1 << 21;
        c |= b1 << 26;
        *dst++ = c;
        n -= 2;
    } while (n != 0);
}
