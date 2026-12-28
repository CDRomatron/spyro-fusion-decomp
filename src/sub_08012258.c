s32 sub_08012258(u8 *arg0) {
    s32 a = *(s32 *)(*(u8 **)(arg0 + 8) + 0xC);
    s32 b = *(s32 *)(*(u8 **)(arg0 + 4) + 0xC);
    return a == -b;
}
