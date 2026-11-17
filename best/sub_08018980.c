s32 _call_via_r2(void *, s32, s32);

static inline s32 Rnd16(s32 t) {
    t = t - (t & 0xF);
    if (t < 0) t += 0xF;
    return t >> 4;
}

void sub_08018980(u8 *o) {
    s32 a, b, n, e, i;
    u8 *vt;
    a = *(s32 *)(o + 0x20);
    b = *(s32 *)(o + 0x10);
    n = Rnd16((a - b) >> 8);
    *(s32 *)(o + 8) = n;
    e = Rnd16((a + b - 1) >> 8);
    *(s32 *)(o + 0xC) = e;
    a = *(s32 *)(o + 0x24);
    b = *(s32 *)(o + 0x14);
    *(s32 *)(o + 0) = Rnd16((a - b) >> 8);
    *(s32 *)(o + 4) = Rnd16((a + b - 1) >> 8);
    i = n;
    if (i <= e) {
        do {
            vt = *(u8 **)(o + 0x68);
            _call_via_r2(o + *(s16 *)(vt + 0x38), i, *(s32 *)(vt + 0x3C));
            i++;
        } while (i <= *(s32 *)(o + 0xC));
    }
}
