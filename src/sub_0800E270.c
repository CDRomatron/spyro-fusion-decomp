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

void sub_0800E2B4(u8 *a, s32 v) {
    *(s32 *)(a + (0xB0 << 1)) = v;
    *(u16 *)(a + 4) = (*(u16 *)(a + 4) & 0xFFFFFC00) | (v & 0x3FF);
}

s32 sub_0800E270(u8 *a) {
    u8 *p = (u8 *)a + (0xB8 << 1);
    return p[4] << 8;
}
