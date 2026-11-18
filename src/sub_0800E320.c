void sub_0800E320(u8 *a, s32 *b) {
    s32 x = b[0];
    s32 y = b[1];
    *(s32 *)(a + (0xBC << 1)) = x;
    *(s32 *)(a + (0xBE << 1)) = y;
}

void sub_0800E33C(u8 *a, s32 x, s32 y) {
    *(s32 *)(a + (0xBC << 1)) = x;
    *(s32 *)(a + (0xBE << 1)) = y;
}

static inline s32 Combine(s32 cur, s32 low) {
    return (cur & 0xFFFFFC00) | low;
}
void sub_0800E2B4(u8 *a, s32 v) {
    s32 low;
    *(s32 *)(a + (0xB0 << 1)) = v;
    low = v & 0x3FF;
    *(u16 *)(a + 4) = Combine(*(u16 *)(a + 4), low);
}
