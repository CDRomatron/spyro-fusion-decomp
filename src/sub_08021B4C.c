u32 sub_08021B4C(u32 *seed) {
    *seed = *seed * 0x41C64E6D + 0x3039;
    return (*seed << 12) >> 16;
}
