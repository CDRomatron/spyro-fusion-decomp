void sub_0800846C(u8 *o) {
    s32 n, k, rem, off;
    u8 *src, *dst, *sbase;

    n = *(s32 *)(o + 0x104) - 1;
    if (n > 0) {
        do {
            if (*(s32 *)(o + 0x100) > 0) {
                src = o + 0x74 + (n - 1) * 4;
                dst = o + 0x74 + n * 4;
                k = *(s32 *)(o + 0x100);
                rem = (-k) & 3;
                if (rem != 0) {
                    if ((s32)(rem - 3) >= 0) goto three1;
                    if ((s32)(rem - 2) >= 0) goto two1;
                    *(s32 *)dst = *(s32 *)src; src += 0xC; dst += 0xC; k--;
                two1:
                    *(s32 *)dst = *(s32 *)src; src += 0xC; dst += 0xC; k--;
                three1:
                    *(s32 *)dst = *(s32 *)src; src += 0xC; dst += 0xC; k--;
                    if (k != 0) goto aligned1;
                } else {
                aligned1:
                    do {
                        *(s32 *)dst = *(s32 *)src;
                        *(s32 *)(dst + 0xC) = *(s32 *)(src + 0xC);
                        *(s32 *)(dst + 0x18) = *(s32 *)(src + 0x18);
                        *(s32 *)(dst + 0x24) = *(s32 *)(src + 0x24);
                        src += 0x30; dst += 0x30; k -= 4;
                    } while (k != 0);
                }
            }
            n--;
        } while (n > 0);
    }
    n = *(s32 *)(o + 0xF4) - 1;
    *(s32 *)(o + 0xF4) = n;
    k = *(s32 *)(o + 0x100);
    if (k > 0) {
        sbase = *(u8 **)(o + 0x5C) + *(s32 *)(o + 0xF8) * n * 4;
        off = 0;
        dst = o + 0x74;
        rem = (-k) & 3;
        if (rem != 0) {
            if ((s32)(rem - 3) >= 0) goto three2;
            if ((s32)(rem - 2) >= 0) goto two2;
            *(s32 *)dst = *(s32 *)(sbase + off); off += 4; dst += 0xC; k--;
        two2:
            *(s32 *)dst = *(s32 *)(sbase + off); off += 4; dst += 0xC; k--;
        three2:
            *(s32 *)dst = *(s32 *)(sbase + off); off += 4; dst += 0xC; k--;
            if (k != 0) goto aligned2;
        } else {
        aligned2:
            do {
                *(s32 *)dst = *(s32 *)(sbase + off);
                *(s32 *)(dst + 0xC) = *(s32 *)(sbase + off + 4);
                *(s32 *)(dst + 0x18) = *(s32 *)(sbase + off + 8);
                *(s32 *)(dst + 0x24) = *(s32 *)(sbase + off + 0xC);
                off += 0x10; dst += 0x30; k -= 4;
            } while (k != 0);
        }
    }
}
