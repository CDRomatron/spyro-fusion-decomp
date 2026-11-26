extern u16 D_0200E204[];

u16 sub_08F6B0D4(u16 crc, u8 *p, s32 len) {
    while (--len != -1)
        crc = D_0200E204[(crc >> 8) ^ *p++] ^ (crc << 8);
    return crc;
}
