/* identical to sub_08F8CF00 (matched), with its names changed by decompdecomp */
/* identical to sub_08F6B0D4 (matched), with its names changed by decompdecomp */
extern u16 D_080601F8[];

u16 sub_080314A8(u16 crc, u8 *p, s32 len) {
    while (--len != -1)
        crc = D_080601F8[(crc >> 8) ^ *p++] ^ (crc << 8);
    return crc;
}
