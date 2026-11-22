s32 sub_08025140(void *);
s32 sub_0802512C(void *);
typedef struct { s32 lo, hi; } Mul;

void *sub_0801DE48(u8 *arg0) {
    u8 *p;
    s32 al, ah, bl, bh, a, b, v, w, t;
    s32 *px, *py;
    u8 **opp;
    u32 *base;
    volatile Mul mm;

    p = arg0 + 0x170;
    al = *(u8 *)(p + 4);
    ah = *(s16 *)(p + 0);
    a = (ah << 8) + (al << 7);
    bl = *(u8 *)(p + 5);
    bh = *(s16 *)(p + 2);
    b = (bh << 8) + (bl << 7);
    px = (s32 *)(arg0 + 0x260);
    v = *(s32 *)(arg0 + 0x178);
    base = (u32 *)0x02006F84;
    v -= sub_08025140((void *)*base);
    opp = (u8 **)(arg0 + 0x1C0);
    t = v - a;
    if ((*opp)[0x28] != 0) t = v + a;
    *px = t;
    py = (s32 *)(arg0 + 0x264);
    w = *(s32 *)(arg0 + 0x17C);
    w -= sub_0802512C((void *)*base);
    t = w - b;
    if ((*opp)[0x29] != 0) t = w + b;
    *py = t;
    *px >>= 8;
    *py >>= 8;
    mm = *(Mul *)((u8 *)*base + 8);
    *px = (*px * mm.hi) >> 8;
    *py = (*py * mm.hi) >> 8;
    return (u8 *)px;
}
