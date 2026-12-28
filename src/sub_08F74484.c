void sub_08F748B4(u8 *, s32, u8, s32, s32);
extern u8 D_03000F4C[];

u8 *sub_08F74484(u8 *o, s32 a1, u8 a2, s32 a3, s32 a4) {
    sub_08F748B4(o, a1, a2, a3, a4);
    *(u8 **)o = D_03000F4C;
    *(s32 *)(o + 0x68) = 0;
    *(s32 *)(o + 0x74) = 0;
    return o;
}
