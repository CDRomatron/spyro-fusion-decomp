s32 sub_08029C98(void);
s32 getSoundPlayer(void);
s32 sub_080299C4(void);
void sub_08029BE0(void);
void sub_08029904(s32, s32);
void sub_08000B4C(void);
void sub_08000CF0(void);
void sub_08000F90(void);
void sub_08000B28(void);
void sub_08000CD4(void);
void sub_08000F74(void);
u8 sub_0800A8D8(s32);

u8 sub_080190B8(s32 arg0)
{
    s32 a = arg0;
    s32 r5;
    u8 r4;
    r5 = *(s32 *)0x080D94A0;
    if (sub_08029C98() << 0x18) {
        getSoundPlayer();
        r5 = sub_080299C4();
        getSoundPlayer();
        sub_08029BE0();
    }
    sub_08000B4C();
    sub_08000CF0();
    sub_08000F90();
    {
        volatile u16 *d = (volatile u16 *)0x040000B0;
        d[5] &= 0xC5FF;
        d[5] &= 0x7FFF;
        (void)d[5];
    }
    r4 = sub_0800A8D8(a + 0xC);
    if (sub_08029C98() << 0x18) {
        sub_08029904(getSoundPlayer(), r5);
    }
    sub_08000B28();
    sub_08000CD4();
    sub_08000F74();
    return r4;
}
