extern u8 D_020000C8[];
void sub_08F8D9A4(s32);

void sub_08F95390(u8 *arg0) {
    s16 v0, v1;
    s32 i;
    s32 zero;

    sub_08F8D9A4(D_020000C8[0x16]);
    v0 = (s16)((D_020000C8[0x11] << 8) | D_020000C8[0x10]);
    *(s32 *)(arg0 + 4) = v0;
    v1 = (s16)((D_020000C8[0x13] << 8) | D_020000C8[0x12]);
    *(s32 *)(arg0 + 8) = v1;
    sub_08F8D9A4(v0 & 0x1FFF);
    sub_08F8D9A4(v1 & 0x1FFF);
    i = 0;
    do {
        zero = 0;
        *(s32 *)(arg0 + 0xC + i * 4) = zero;
        *(s32 *)(arg0 + 0x1C + i * 4) = -1;
        i++;
    } while (i <= 3);
    sub_08F8D9A4(D_020000C8[0x15]);
    sub_08F8D9A4(D_020000C8[0x14]);
    *(s32 *)(arg0 + 0x4C) = zero;
}
