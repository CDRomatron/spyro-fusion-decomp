struct Unk2288 {
    u8 mode:3;
    u8 b0_3:1;
    u8 b0_4:1;
    u8 b0_5:1;
    u8 b0_6:1;
    u8 b0_7:1;
    u8 b1;
};
extern struct Unk2288 D_03002288;

void sub_08F972BC(void)
{
    D_03002288.b0_6 = 1;
}

void sub_08F972CC(void)
{
    D_03002288.b0_7 = 0;
}

void sub_08F972A4(s32 m)
{
    D_03002288.mode = m;
}

void sub_08F97294(void)
{
    *(u16 *)0x04000000 = *(u16 *)&D_03002288;
}
