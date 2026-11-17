u32 sub_08000278(void *, s32);

u32 sub_0801E7BC(void **arg0) {
    u8 *q = (u8 *)*arg0 + 0xC8;
    u32 r = sub_08000278((u8 *)arg0 + *(s16 *)q, *(s32 *)(q + 4));
    return (r >> 6) & 1;
}

u32 sub_0801E7D8(void **arg0) {
    u8 *q = (u8 *)*arg0 + 0xC8;
    u32 r = sub_08000278((u8 *)arg0 + *(s16 *)q, *(s32 *)(q + 4));
    return (r >> 4) & 1;
}

u32 sub_0801E7F4(void **arg0) {
    u8 *q = (u8 *)*arg0 + 0xC8;
    u32 r = sub_08000278((u8 *)arg0 + *(s16 *)q, *(s32 *)(q + 4));
    return (r >> 5) & 1;
}

u32 sub_0801E810(void **arg0) {
    u8 *q = (u8 *)*arg0 + 0xC8;
    u32 t = sub_08000278((u8 *)arg0 + *(s16 *)q, *(s32 *)(q + 4)) & 0x30;
    return ((0 - t) | t) >> 31;
}
