u32 sub_08000278(void *, s32);
u32 sub_0801E7D8(void **arg0) {
    u8 *q = (u8 *)*arg0 + 0xC8;
    return (sub_08000278((u8 *)arg0 + *(s16 *)q, *(s32 *)(q + 4)) >> 4) & 1;
}
