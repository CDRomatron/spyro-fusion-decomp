s32 sub_0800DBF0(u8 *a, u8 *b) {
    s32 bv = *(s32 *)(b + 0x178);
    s32 av = *(s32 *)(a + 0x178);
    s32 r;
    r = 1;
    if (bv < av)
        r = 2;
    return r;
}
