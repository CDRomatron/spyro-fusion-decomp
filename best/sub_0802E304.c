void sub_0802E304(u8 *o, s32 arg1) {
    s32 off = (arg1 & 0xFFF) << 1;
    u8 *base = o + 0x20;
    u16 *p = (u16 *)(base + off);
    u16 idx = *p;
    s32 sh = idx << 1;
    s32 ab = *(s32 *)(o + 0x18);
    u16 *q = (u16 *)(ab + sh);
    s32 v = *q - 1;
    *q = v;
    if ((v << 16) == 0) {
        s32 n = *(s32 *)(o + 0x14) - 1;
        *(s32 *)(o + 0x14) = n;
        *(u16 *)(*(s32 *)(o + 0x1C) + (n << 1)) = idx;
        *p = 0x1000;
    }
}
