s32 sub_08029904(s32, s32);
s32 sub_08029BE0();
s32 sub_08000B28();
s32 sub_08000B4C();
s32 sub_08000CD4();
s32 sub_08000CF0();
s32 sub_08000F74();
s32 sub_08000F90();
u8 sub_0800A858(s32);
s32 sub_08019198(s32, s32);
s32 sub_080299C4();
s32 sub_08029C8C();
s32 sub_08029C98();

u8 sub_08018F98(void)
{
  s32 r5;
  u8 r4;
  u8 *q;
  r5 = *(s32 *)0x080D94A0;
  if ((u8)sub_08029C98() != 0) {
    sub_08029C8C();
    r5 = sub_080299C4();
    sub_08029C8C();
    sub_08029BE0();
  }
  sub_08000B4C();
  sub_08000CF0();
  sub_08000F90();
  {
    vu16 *dma = (vu16 *)0x040000B0;
    dma[5] = 0xC5FF & dma[5];
    dma[5] = 0x7FFF & dma[5];
    (void)dma[5];
  }
  if (*(s32 *)0x02006F24 == 0) {
    sub_08019198(0x02006D18, 3);
    *(s32 *)0x02006F24 = 1;
  }
  q = (u8 *)0x02006D18;
  r4 = sub_0800A858((s32)(q + 0xC));
  if ((u8)sub_08029C98() != 0) {
    sub_08029904(sub_08029C8C(), r5);
  }
  sub_08000B28();
  sub_08000CD4();
  sub_08000F74();
  return r4;
}
