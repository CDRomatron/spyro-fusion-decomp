/* ---- sub_080091D8 ---- */
void sub_080091D8(u8 *o) {
    s32 *v = (s32 *)(o + 0x10);
    switch (*(s32 *)(o + 4)) {
    case 0: break;
    case 1: *v += 1; break;
    case 2: if (*v > 0) *v -= 1; break;
    }
}

/* ---- sub_08008F80 ---- */
s32 sub_0800025C(s32, s32);
u16 sub_08008F80(u16 c) {
    s32 lo, hi, mid, s, v, g, t, r, q;
    lo = c & 0x1F;
    mid = (c & 0x3E0) >> 5;
    hi = (c & 0x7F00) >> 10;
    s = lo + mid + hi;
    v = sub_0800025C(s, 3);
    g = (v + (s32)((u32)v >> 31)) >> 1;
    t = v < 0 ? v + 3 : v;
    r = v + (t >> 2);
    t = g < 0 ? g + 3 : g;
    q = g + (t >> 2);
    if (r > 31) r = 31;
    if (q > 31) q = 31;
    return (u16)((q << 5) | r);
}
