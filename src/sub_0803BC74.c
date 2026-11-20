u8 *sub_0803BC74(u8 *dst, u8 *src, u32 size) {
    u8 *d = dst;
    u8 *s = src;
    u32 n;
    if (s < d && d < s + size) {
        s += size;
        d += size;
        n = size - 1;
        if (n != (u32)-1) {
            do {
                *--d = *--s;
            } while (--n != (u32)-1);
        }
    } else {
        if (size > 0xF && (((u32)s | (u32)d) & 3) == 0) {
            u32 *dw = (u32 *)d;
            u32 *sw = (u32 *)s;
            do {
                *dw++ = *sw++;
                *dw++ = *sw++;
                *dw++ = *sw++;
                *dw++ = *sw++;
                size -= 0x10;
            } while (size > 0xF);
            if (size > 3) {
                do {
                    *dw++ = *sw++;
                    size -= 4;
                } while (size > 3);
            }
            d = (u8 *)dw;
            s = (u8 *)sw;
        }
        n = size - 1;
        if (n != (u32)-1) {
            do {
                *d++ = *s++;
            } while (--n != (u32)-1);
        }
    }
    return dst;
}
