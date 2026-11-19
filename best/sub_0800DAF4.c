u8 sub_0802F3D4(s32, s32);
u32 sub_0800DAF4(s32 a0, s32 a1, s32 a2) {
    u8 x;
    x = sub_0802F3D4(a1, a2);
    return (u32)((0 - x) | x) >> 0x1F;
}
