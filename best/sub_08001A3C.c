
void sub_08001A3C(u8 *o) {
    s32 v = 0;
    s32 n, i, r0, min, rem, lim, x;
    s32 *p, *q, *dst;

    dst = (s32 *)(o + 0x2C);
    *(s32 *)(o + 0x38) = v;
    *(s32 *)(o + 0x34) = v;
    *(s32 *)(o + 0x30) = v;
    *(s32 *)(o + 0x2C) = v;
    v = -1;
    n = *(s32 *)(o + 0x44);
    r0 = 0;
    if (n > 1) {
        i = 0;
        if (i >= n) goto after_check;
        lim = n;
        p = (s32 *)(o + 0x1C);
        x = n & 3;
        if (n <= 0) goto L1;
        if (x == 0) goto L0;
        if (x <= 1) goto L1;
        if (x <= 2) goto L2;
L3:
        if (*p++ != v) goto fail;
        i++;
L2:
        if (*p++ != v) goto fail;
        i++;
L1:
        if (*p++ != v) goto fail;
        i++;
L0:
        while (i < lim) {
            if (p[0] != v) goto fail;
            if (p[1] != v) goto fail;
            if (p[2] != v) goto fail;
            if (p[3] != v) goto fail;
            p += 4;
            i += 4;
        }
        goto after_check;
fail:
        r0 = 1;
    }
after_check:
    if (r0 == 0) return;

    min = *(s32 *)(o + 0x0C);
    q = (s32 *)(o + 0x10);
    if (n > 1) {
        rem = n - 1;
        if (((-rem) & 3) == 0) goto M0;
        if (((-rem) & 3) >= 3) goto M3;
        if (((-rem) & 3) >= 2) goto M2;
M1:
        if (*q > min) min = *q;
        q++; rem--;
M2:
        if (*q > min) min = *q;
        q++; rem--;
M3:
        if (*q > min) min = *q;
        q++; rem--;
M0:
        while (rem > 0) {
            if (*q > min) min = *q;
            q++; rem--;
            if (*q > min) min = *q;
            q++; rem--;
            if (*q > min) min = *q;
            q++; rem--;
            if (*q > min) min = *q;
            q++; rem--;
        }
    }
    q = (s32 *)(o + 0x0C);
    for (i = 0; i < *(s32 *)(o + 0x44); i++) {
        *dst++ = *q++ - min;
    }
}
