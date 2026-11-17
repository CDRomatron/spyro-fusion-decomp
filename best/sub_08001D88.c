#define TESTB(j) ((bits[(j) >> 5] >> (((j) & m31))) & one)

s32 sub_08001D88(s32 *arg0) {
    s32 m31;
    s32 lim;
    s32 *bits;
    s32 i;
    s32 rem;
    s32 one;
    s32 n;

    i = 0;
    n = arg0[0];
    if (i >= n) {
        goto ret1;
    }
    bits = (s32 *)arg0[1];
    m31 = 0x1F;
    one = 1;
    lim = n;
    rem = n & 3;
    if (n <= 0) {
        goto L1;
    }
    if (rem == 0) {
        goto L4;
    }
    if (rem <= 1) {
        goto L1;
    }
    if (rem <= 2) {
        goto L2;
    }
    if (bits[0] & one) {
        return 0;
    }
    i = 1;
L2:
    if (TESTB(i)) {
        return 0;
    }
    i++;
L1:
    if (TESTB(i)) {
        return 0;
    }
    i++;
    if (i >= lim) {
        goto ret1;
    }
L4:
    if (TESTB(i)) {
        return 0;
    }
    if (TESTB(i + 1)) {
        return 0;
    }
    if (TESTB(i + 2)) {
        return 0;
    }
    if (TESTB(i + 3)) {
        return 0;
    }
    i += 4;
    if (i < lim) {
        goto L4;
    }
ret1:
    return 1;
}
