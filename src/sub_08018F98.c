s32 sub_08029904(s32, s32);
s32 sub_08029BE0(void);
void sub_08000B28(void);
void sub_08000B4C(void);
void sub_08000CD4(void);
void sub_08000CF0(void);
void sub_08000F74(void);
void sub_08000F90(void);
u8 sub_0800A858(s32);
void *sub_08019198(void *, s32);
s32 sub_080299C4(void);
s32 getSoundPlayer(void);
s32 sub_08029C98(void);
extern u8 D_02006D18[];

s32 sub_08018F98(s32 arg0) {
    s32 r5;
    u8 r4;
    s32 base;
    vu16 *dma;

    r5 = *(s32 *)0x080D94A0;
    if ((u8)sub_08029C98() != 0) {
        getSoundPlayer();
        r5 = sub_080299C4();
        getSoundPlayer();
        sub_08029BE0();
    }
    sub_08000B4C();
    sub_08000CF0();
    sub_08000F90();
    dma = (vu16 *)0x040000B0;
    dma[5] = 0xC5FF & dma[5];
    dma[5] = 0x7FFF & dma[5];
    (void)dma[5];
    if (*(s32 *)0x02006F24 == 0) {
        sub_08019198(D_02006D18, 3);
        *(s32 *)0x02006F24 = 1;
    }
    base = (s32)D_02006D18;
    r4 = sub_0800A858(base + 0xC);
    if ((u8)sub_08029C98() != 0) {
        sub_08029904(getSoundPlayer(), r5);
    }
    sub_08000B28();
    sub_08000CD4();
    sub_08000F74();
    return r4;
}
