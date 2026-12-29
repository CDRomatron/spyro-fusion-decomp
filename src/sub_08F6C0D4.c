/* identical to sub_08F8DF00 (matched), with its names changed by decompdecomp */
/* identical to sub_08021B4C (matched), with its names changed by decompdecomp */
u32 sub_08F6C0D4(u32 *seed) {
    *seed = *seed * 0x41C64E6D + 0x3039;
    return (*seed << 12) >> 16;
}
