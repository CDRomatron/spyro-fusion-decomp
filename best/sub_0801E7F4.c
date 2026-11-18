u8 *sub_0801E6C8(void);
s32 sub_0801E790(void) { return (sub_0801E6C8()[8] >> 1) & 1; }

u32 sub_08000278(void *, s32);
s32 sub_0801E7BC(void **arg0) {
    u8 *b = *(u8 **)arg0 + 0xC8;
    return (sub_08000278((u8 *)arg0 + *(s16 *)b, *(s32 *)(b + 4)) >> 6) & 1;
}
s32 sub_0801E7D8(void **arg0) {
    u8 *b = *(u8 **)arg0 + 0xC8;
    return (sub_08000278((u8 *)arg0 + *(s16 *)b, *(s32 *)(b + 4)) >> 4) & 1;
}
s32 sub_0801E7F4(void **arg0) {
    u8 *b = *(u8 **)arg0 + 0xC8;
    return (sub_08000278((u8 *)arg0 + *(s16 *)b, *(s32 *)(b + 4)) >> 5) & 1;
}
