void sub_08027288(u8 *a, u8 *b) {
    u32 flags = *(u32 *)b;
    s32 r6 = 0, r5 = 0, r3 = 0, x, y;
    if ((a[0x255] == 0) && (a[0x254] == 0)) {
        u32 bb;
        if (!(flags & 2) && ((flags >> 8) & 3))
            r6 = 0x50;
        bb = ((u32)b[8] << 31) >> 31;
        x = (a[0x238] & -3) | (bb << 1);
        x = (x & -9) | ((((flags << 30) >> 31)) << 3);
        a[0x238] = x;
    }
    if (flags & 0x20) r5 = -0xA0;
    if (flags & 0x10) r5 = 0xA0;
    if (r5 != 0) {
        r3 = (r5 + r6) >> 1;
    } else {
        x = *(s32 *)(a + 0x234);
        if (x != 0) {
            y = -x;
            if (y < 0) y += 3;
            r3 = y >> 2;
            if (r3 == 0) {
                r3 = -1;
                if (x < 0) r3 = 1;
            }
        }
    }
    x = (r6 != 0) ? 0xF0 : 0xA0;
    y = *(s32 *)(a + 0x234) + r3;
    if (y < -x) y = -x;
    if (y > x) y = x;
    *(s32 *)(a + 0x234) = y;
    y = *(s32 *)(a + 0x230) + y;
    if (y < 0) y = 0;
    if (y > 0x2000) y = 0x2000;
    *(s32 *)(a + 0x230) = y;
}
