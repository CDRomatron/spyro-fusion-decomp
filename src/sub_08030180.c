extern void sub_08000310(void *, s32);

s32 sub_08030164(u8 *o) {
    u8 f = (*(u8 **)(o + 0x1C0))[0x28];
    s32 r = 1;
    if (f != 0)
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
