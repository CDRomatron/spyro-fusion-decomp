void sub_08FB2F48(s32 f, u32 *src, u32 *dst) {
    u32 mask = 0x1F;
    s32 n = 0x200;
    u32 a, b, c, d, e, p, t, u;
    do {
        p = *src++;
        a = mask & (p >> 26);
        b = mask & (p >> 21);
        c = mask & (p >> 16);
        d = mask & (p >> 10);
        e = mask & (p >> 5);
        p = mask & p;
        t = 0x1F - a; do { u = t * f; } while (0); a += u >> 6;
        t = 0x1F - b; u = t * f; b += u >> 6;
        t = 0x1F - c; u = t * f; c += u >> 6;
        t = 0x1F - d; u = t * f; d += u >> 6;
        t = 0x1F - e; u = t * f; e += u >> 6;
        t = 0x1F - p; u = t * f; p += u >> 6;
        p |= e << 5;
        p |= d << 10;
        p |= c << 16;
        p |= b << 21;
        p |= a << 26;
        *dst++ = p;
        n -= 2;
    } while (n != 0);
}
