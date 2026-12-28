extern u8 D_08062884[];
s32 sub_08014CE8(u8 *arg0, s32 arg1) {
    u8 *p;
    if (*(s32 *)(arg0 + 0x28) == 0)
        p = D_08062884 + *(s32 *)(arg0 + 0x14) * 12;
    else
        p = D_08062884 + *(s32 *)(arg0 + 0x1E8) * 12;
    return *(s32 *)(p + 4) + arg1 * 36;
}

void *sub_08014D2C(u8 *arg0) {
    u8 *p;
    if (*(s32 *)(arg0 + 0x28) == 0)
        p = D_08062884 + *(s32 *)(arg0 + 0x14) * 12;
    else
        p = D_08062884 + *(s32 *)(arg0 + 0x1E8) * 12;
    return *(s32 *)(p + 4) + *(s32 *)(arg0 + 0x18) * 36;
}
