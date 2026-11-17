u32 sub_08F77128(s32 arg0, u32 arg1, s32 arg2, s32 arg3) {
    u32 idx;
    s32 best;
    u32 i;
    u32 n;
    u8 *base;
    u8 *tab;
    u8 *e;

    idx = -1;
    best = arg2;
    if (arg1 == -1) {
        i = 0;
        base = *(u8 **)0x030031B4;
        n = *(u32 *)(base + 0x10);
        tab = *(u8 **)(base + 0x0C);
        if (i < n) {
            do {
                s32 k = *(s32 *)(tab + 0x40);
                if (k <= best) {
                    idx = i;
                    best = k;
                }
                tab += 0x50;
                i++;
            } while (i < n);
        }
    } else {
        idx = arg1;
        base = *(u8 **)0x030031B4;
        n = *(u32 *)(base + 0x10);
        if (idx >= n) {
            idx = -1;
        }
        if (idx != -1) {
            tab = *(u8 **)(base + 0x0C);
            if (arg2 < *(s32 *)(tab + idx * 0x50 + 0x40)) {
                idx = -1;
            }
        }
    }

    if (idx != -1) {
        base = *(u8 **)0x030031B4;
        tab = *(u8 **)(base + 0x0C);
        e = tab + idx * 0x50;
        if (arg3 != -1) {
            e[0x4B] = (arg3 >> 5) + 2;
        } else {
            e[0x4B] = 8;
        }
        if (arg3 != -1) {
            e[0x49] = 0x1F & arg3;
        } else {
            e[0x49] = 0;
        }
        e[0x4A] = (arg3 != -1);
        e[0x4C] = arg0;
        *(s32 *)(e + 0x40) = arg2;
        e[0x48] = 0xFF;
        *(u8 *)(*(u8 **)0x030031B4 + 0x88 + idx) = arg0;
    }
    return idx;
}
