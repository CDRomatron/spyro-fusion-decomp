s32 sub_08014CCC(s32 unused, s32 arg1, s32 arg2) {
    s32 p = arg1 * 12 + 0x08062884;
    return *(s32 *)(p + 4) + arg2 * 36;
}

s32 getLevelInCurrentWorld(u8 *arg0, s32 arg1) {
    u8 *p;
    if (*(s32 *)(arg0 + 0x28) == 0)
        p = (u8 *)(0x08062884 + *(s32 *)(arg0 + 0x14) * 12);
    else
        p = (u8 *)(0x08062884 + *(s32 *)(arg0 + 0x1E8) * 12);
    return *(s32 *)(p + 4) + arg1 * 36;
}

s32 getCurrentLevelData(u8 *arg0) {
    u8 *p;
    if (*(s32 *)(arg0 + 0x28) == 0)
        p = (u8 *)(0x08062884 + *(s32 *)(arg0 + 0x14) * 12);
    else
        p = (u8 *)(0x08062884 + *(s32 *)(arg0 + 0x1E8) * 12);
    return *(s32 *)(p + 4) + *(s32 *)(arg0 + 0x18) * 36;
}
