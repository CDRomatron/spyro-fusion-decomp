extern u8 D_08062884[];

static inline s32 GetEntry(u8 *arg0) {
    u8 *p;
    if (*(s32 *)(arg0 + 0x28) == 0)
        p = D_08062884 + *(s32 *)(arg0 + 0x14) * 12;
    else
        p = D_08062884 + *(s32 *)(arg0 + 0x1E8) * 12;
    return *(s32 *)(p + 4) + *(s32 *)(arg0 + 0x18) * 36;
}

s32 sub_08014908(u8 *arg0, s32 arg1) {
    s32 r = 0;
    if (*(s32 *)(GetEntry(arg0) + 8) == 0)
        r = 1;
    return r;
}
