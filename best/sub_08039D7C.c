void sub_0801B38C(void);
void sub_0803C438(void) { sub_0801B38C(); }

void sub_08039D7C(void) { }

void sub_08038C60(u8 *p) {
    u32 z0 = 0;
    u32 z1 = 0;
    *(u32 *)(p + 8) = z0;
    *(u32 *)(p + 4) = z0;
    p[0x12] = z0;
    p[0x13] = z0;
    p[0x18] = z0;
    p[0x19] = z0;
    *(u16 *)(p + 0x0C) = 0xFFFF;
    *(u16 *)(p + 0x0E) = 0x4E20;
    p[0x14] = z1;
    *(u16 *)(p + 0x10) = 6;
    p[0x17] = 0xFF;
    p[0x15] = z1;
    p[0x16] = z1;
    p[0x1A] = z1;
    *(u16 *)(p + 0x1C) = z0;
}

s16 sub_080390C4(u16 x, s32 n) {
    s32 v = (s16)x;
    s32 r;
    if (n > 15) return 0;
    if (n <= -16) {
        r = 0;
        if ((s32)(x << 16) < 0) r = -1;
        return (s16)r;
    }
    if (n < 0) {
        s32 m = -n;
        if (m > 15) {
            r = 0;
            if ((s32)(x << 16) < 0) r = -1;
            return (s16)r;
        }
        if (m <= -16) return 0;
        if (m >= 0) r = v >> m;
        else r = v << n;
        return (s16)r;
    }
    return (s16)(v << n);
}
