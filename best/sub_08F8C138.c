/* Draft from identical target sub_08FB32D8, retargeted and judged independently. */
/* Draft from identical target sub_08F8C138, retargeted and judged independently. */
s32 sub_08F8C138(s32 val, char *dst, s32 base) {
    s32 i = 0;
    s32 neg = 0;
    s32 tmp;
    if (val < 0) {
        neg = 1;
        val = -val;
    }
    if (base != 10) {
        do {
            tmp = val & 0xF;
            {
                s32 chosen;
                if (tmp >= 10) {
                    tmp = tmp + ('A' - 10);
                } else {
                    tmp = tmp + '0';
                }
                dst[i++] = tmp;
            }
            val >>= 4;
        } while (val != 0);
    } else {
        s32 tmp_arm;
        do {
            tmp_arm = val - (val / 10u) * 10;
            val = val / 10u;
            dst[i++] = tmp_arm + '0';
        } while (val != 0);
    }
    if (neg) {
        dst[i++] = '-';
    }
    dst[i] = '\0';
    {
        s32 a = 0;
        s32 b = i - 1;
        char c;
        while (1) {
            if (a < b) {
                dst[a] = dst[b];
                dst[b] = (c = dst[a]);
                a++;
                b--;
            } else {
                break;
            }
        }
    }
    return i;
}
