void *sub_0802F478(s32 *out, void *a1, s32 *a2, s32 *a3, s32 a4, s32 a5) {
    volatile s32 sp0, sp4;
    s32 v4, t3;
    sp0 = a2[0];
    sp4 = a2[1];
    v4 = a3[0];
    t3 = a2[0];
    if (((t3 >> 8) >= v4) && ((t3 >> 8) <= a3[2])) {
        sp4 = sp4 - ((a2[1] - (a3[1] << 8)) - (((s32)(a4 * (t3 - (v4 << 8))) >> 16) + a5));
    }
    out[0] = sp0;
    out[1] = sp4;
    return out;
}
