void sub_0803861C(u32 arg0, u32 arg1, u8 *arg2) {
    u8 *s;
    u32 d;
    s32 col;
    s32 k;
    u8 c;
    u8 ch;

    s = arg2;
    d = arg0 + (arg0 + 0x06000000) + (arg1 << 6);
    if (*s != 0) {
        do {
            k = 0;
            col = (d & 0x3F) >> 1;
            ch = *s;
            if (col <= 0x1F) {
                while (1) {
                    if (ch == 0 || ch == 0x20 || ch == 0x0A) break;
                    if (col > 0x1D) {
                        d = (d & -0x40) + 0x40;
                        break;
                    }
                    col++;
                    k++;
                    if (col > 0x1F) break;
                    ch = s[k];
                }
            }
            c = *s;
            s++;
            if (c == 0x5F) c = 0x5D;
            if (c == 0x3A) c = 0x5C;
            if (c == 0x2E) c = 0x5B;
            if (c == 0x0A) d = (d & -0x40) + 0x3F;
            if (c == 0x20) {
                c = 0;
            } else if (c <= 0x40) {
                c = c - 0x2F;
            } else if (c > 0x60) {
                c = c - 0x56;
            } else {
                c = c - 0x36;
            }
            *(u16 *)d = c;
            d += 2;
        } while (*s != 0);
    }
}
