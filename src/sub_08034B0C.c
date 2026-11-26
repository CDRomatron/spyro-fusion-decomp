extern u8 D_020090B0[];
extern s32 D_02000F0C, D_020090AC;
void sub_08000244(void *, s32, s32);
void sub_08034B0C(void) {
    sub_08000244(D_020090B0, 0x200, 0x400);
    D_02000F0C = 0;
    D_020090AC = 0;
}
