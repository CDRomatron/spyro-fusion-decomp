static inline u16 *At(s32 base, s32 idx) { return (u16 *)(base + idx); }
void sub_0802E304(u8 *o, s32 arg1) {
    s32 off = (arg1 & 0xFFF) << 1;
    u8 *base = o + 0x20;
    u16 *p = (u16 *)(base + off);
    u16 idx = *p;
    u16 *q = At(*(s32 *)(o + 0x18), idx << 1);
    u16 v = *q - 1;
    *q = v;
    if (v == 0) {
        s32 n = *(s32 *)(o + 0x14) - 1;
        *(s32 *)(o + 0x14) = n;
        *(u16 *)(*(s32 *)(o + 0x1C) + (n << 1)) = idx;
        *p = 0x1000;
    }
}

s32 sub_0802E2D4(s32 *o, s32 a, s32 b) {
    volatile u32 *dma;
    s32 n, v, w;
    n = o[2];
    v = o[4] + a * n;
    w = o[3] + b * n;
    dma = (volatile u32 *)0x040000D4;
    dma[0] = v;
    dma[1] = w;
    dma[2] = (o[2] / 4) | 0x84000000;
    return dma[2];
}
