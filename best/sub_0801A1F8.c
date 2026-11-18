static inline s32 Bit(s32 v, s32 k, s32 m) { return (v >> k) & m; }

s32 sub_0801A1F8(u8 *o) {
    s32 n = 0;
    s32 a = 1;
    s32 b = 1;
    u8 *f = o + 0x55;
    s32 *p = (s32 *)(o + 0x2C);
    if (!Bit(*f, 1, a)) {
        p[0] = n;
    } else if (!Bit(o[0x56], 1, a)) {
        p[0] = a;
    } else {
        p[0] = 2;
        n = 1;
    }
    a++;
    if (!Bit(*f, 2, b)) {
        p[1] = 0;
    } else if (!Bit(o[0x56], 2, b)) {
        p[1] = b;
    } else {
        p[1] = a;
        n++;
    }
    if (!Bit(*f, 3, b)) {
        p[2] = 0;
    } else if (!Bit(o[0x56], 3, b)) {
        p[2] = b;
    } else {
        p[2] = 2;
        n++;
    }
    return n;
}
