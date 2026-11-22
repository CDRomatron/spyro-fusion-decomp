s32 sub_08F93A28(s32, s32);
void sub_08F911D0(u8 *o) {
    s32 v = sub_08F93A28(0x0300231C, *(s32*)(o+0x1C));
    u8 *p = o + 0x29;
    s32 shifted = v << 4;
    *p = (*p & 0xF) | shifted;
}

extern void sub_08000310(void *, s32);
void sub_08030204(u8 *o, u8 *b, u8 neg) {
    if (neg)
        sub_08000310(*(void **)(o + 0x1BC), -*(s32 *)(b + 8));
    else
        sub_08000310(*(void **)(o + 0x1BC), *(s32 *)(b + 8));
}

void sub_080301D4(u8 *o, u8 *b, u8 neg) {
    if (neg)
        sub_08000310(*(u8 **)(o + 0x1BC) + 0x18, -*(s32 *)(b + 8));
    else
        sub_08000310(*(u8 **)(o + 0x1BC) + 0x18, *(s32 *)(b + 8));
}

s32 sub_0802C268(u8 *o) {
    s32 r = 0;
    if (*(s32 *)(o + 0x25C) <= 0)
        r = 1;
    return r;
}
