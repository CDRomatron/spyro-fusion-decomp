void sub_0800E1E8(u8 *a, u8 v) {
    u8 *p = (u8 *)a + (0xAE << 1);
    s32 one = 1;
    s32 low = (v & one) << 1;
    s32 old = *p;
    s32 mask = one - 4;
    *p = (old & mask) | low;
}

void sub_0800E1CC(u8 *a, u8 v) {
    u8 *p = (u8 *)a + (0xAE << 1);
    s32 one = 1;
    s32 low = (v & one) << 2;
    s32 old = *p;
    s32 mask = one - 6;
    *p = (old & mask) | low;
}

void sub_0800E178(u8 *a, u8 v) {
    u8 *p = (u8 *)a + (0xAE << 1);
    s32 one = 1;
    s32 low = (v & one) << 6;
    s32 old = *p;
    s32 mask = one - 0x42;
    *p = (old & mask) | low;
}

void sub_0800E194(u8 *a, u8 v) {
    u32 hi = (u32)v << 24;
    u8 *p = (u8 *)a + (0xAE << 1);
    s32 hs = hi >> 17;
    *p = (*p & 0x7F) | hs;
}
