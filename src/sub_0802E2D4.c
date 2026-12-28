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
