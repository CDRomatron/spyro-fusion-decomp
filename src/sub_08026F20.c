extern u8 D_02006890[];
extern s32 D_0805F044[];
extern s32 D_0805F068[];
s32 sub_08001CE0(u32);
void sub_08016298(u8 *, s32);
void sub_08016274(u8 *, s32);
void playSpriteAnimation(u8 *, s32, s32);
void sub_08026F20(u8 *o)
{
    s32 i;
    u32 t = (*(s32 *)(o + 0x22C) - sub_08001CE0((u32)D_02006890)) & 3;
    if (t & 2)
    {
        sub_08016298(o + 0x258, 1);
        sub_08016274(o + 0x258, 1);
        sub_08016298(o + 0x1EC, 1);
        sub_08016274(o + 0x1EC, 1);
        sub_08016298(o + 0x294, 1);
        sub_08016274(o + 0x294, 1);
    }
    for (i = 0; i < 9; i++) {
        ((s32 *)(o + 0x2D0))[i] = D_0805F044[i];
        if (i < 6)
            ((s32 *)(o + 0x2F4))[i] = D_0805F068[i];
    }
    playSpriteAnimation(o + 0x258, D_0805F044[0], 0);
    playSpriteAnimation(o + 0x1EC, D_0805F068[0], 0);
}
