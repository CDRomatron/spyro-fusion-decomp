extern s32 D_02009FE0;
u8 sub_08034DCC(void) {
    s32 v = D_02009FE0;
    return (u32)(-v | v) >> 31;
}
