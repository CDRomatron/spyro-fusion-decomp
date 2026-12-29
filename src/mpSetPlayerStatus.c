void mpSetPlayerStatus(u8 *a, s32 i, s32 v) {
    u8 *base = a + 0x7C;
    base[i] = v;
}

u8 mpGetPlayerStatus(u8 *a, s32 i) {
    u8 *base = a + 0x7C;
    return base[i];
}
