void sub_0801B590(void);
void sub_0803C078(void) { sub_0801B590(); }

void sub_0803BEF4(void) {}

s32 sub_0803BE40(const u8 *s) {
    const u8 *p = s;
    if (((u32)p & 3) == 0) {
        const u32 *w = (const u32 *)p;
        u32 x = *w;
        u32 m = (x + 0xFEFEFEFF) & ~x;
        while (!(m & 0x80808080)) {
            w++;
            x = *w;
            m = (x + 0xFEFEFEFF) & ~x;
        }
        p = (const u8 *)w;
    }
    while (*p != 0) p++;
    return p - s;
}

u8 *sub_0803BDF4(u8 *dst, const u8 *src) {
    u8 *d = dst;
    const u8 *s = src;
    if ((((u32)s | (u32)d) & 3) == 0) {
        const u32 *ws = (const u32 *)s;
        u32 *wd = (u32 *)d;
        u32 x = *ws;
        u32 m = (x + 0xFEFEFEFF) & ~x;
        while (!(m & 0x80808080)) {
            u32 t = *ws++;
            *wd++ = t;
            x = *ws;
            m = (x + 0xFEFEFEFF) & ~x;
        }
        s = (const u8 *)ws;
        d = (u8 *)wd;
    }
    do {
        u8 c = *s++;
        *d++ = c;
        if ((c << 24) == 0) break;
    } while (1);
    return dst;
}
