void sub_08F6F798(u8 *, s32);
extern u32 D_03002414[];
u8 *sub_08F6F748(u8 *o, s32 a1, s32 a2, s32 a3, s32 a4, u8 a5) {
    *(u32 *)(o + 0x2C) = 0x030009FC;
    *(s32 *)(o + 0x1C) = a2;
    *(s32 *)(o + 0x20) = a4;
    if (a5 != 0) D_03002414[a5] = (u32)o;
    sub_08F6F798(o, a1);
    if (a3 != 0) *(s32 *)(o + 8) = a3;
    return o;
}
