/* identical to sub_0802F8C4 (matched), with its names changed by decompdecomp */
extern void sub_0802B1D4(void *, s32);
extern void sub_0802B0DC(void *, s32, s32);
extern void sub_08000310(void *, s32);

void sub_0801692C(u8 *o) {
    sub_0802B1D4(*(void **)(o + 0x1C0), *(s32 *)(o + 0x21C));
    sub_0802B0DC(*(void **)(o + 0x1C0), *(s32 *)(o + 0x21C), 0);
    *(s32 *)(o + 0x1E0) = 0;
}

s32 sub_08030164(u8 *o) {
    s32 r = 1;
    if ((*(u8 **)(o + 0x1C0))[0x28] != 0)
        r = 2;
    return r;
}

void sub_08030180(u8 *o, s32 v, u8 neg) {
    if (neg)
        sub_08000310(*(u8 **)(o + 0x1BC) + 0x18, -v);
    else
        sub_08000310(*(u8 **)(o + 0x1BC) + 0x18, v);
}

void sub_080301AC(u8 *o, s32 v, u8 neg) {
    if (neg)
        sub_08000310(*(void **)(o + 0x1BC), -v);
    else
        sub_08000310(*(void **)(o + 0x1BC), v);
}
