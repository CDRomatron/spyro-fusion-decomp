u32 sub_080001C8(void *, u32);
u8 sub_08018698(u8 *o, u32 n) {
    u8 *p = *(u8 **)(o + 4);
    u32 t = *(s32 *)(p + 4) - *(s32 *)(p + 8);
    if (t > n) return 0;
    n -= t;
    return sub_080001C8(p, n) == n;
}
