extern u8 D_020000C8[];
extern u8 D_0200A78D[];
extern u8 D_0200A7BD[];
extern u8 D_0200FDA8[];
extern u8 D_030006F4[];
extern u8 D_0300170C[];
extern u8 D_03001D28[];
extern u8 D_03002494[];
extern u32 D_030006F0;
void sub_08F787EC(void);
void sub_08F6BEC8(void);
void sub_08F6D100(void);
void sub_08F73B0C(void);
void sub_08F7526C(s32);
void sub_08F75294(void);
void sub_08F75284(void);
void sub_08F75350(void);
void sub_08F7525C(void);
void sub_08F6D3FC(u32);
void sub_08F759B8(s32, s32);
void sub_08F715B8(u8 *);
void sub_08F76138(s32);
s32 sub_08F6C30C(void);
void sub_08F71694(u8 *, s32, s32);
s32 sub_08F6B1F8(void);
void sub_08F78C3C(u8 *, s32, s32);
void sub_08F78BDC(u8 *, u8 *, s32);
void sub_08F6BCE8(u32, u32, u8 *, u32, u8 *);
void sub_08F6D464(u8 *);
s32 sub_08F708D4(u32);
void sub_08F6C084(void);
void sub_08F6D378(u32);
void sub_08F7588C(void);
void sub_08F75604(u8 *);
s32 _08F6B5C4(void);
void sub_08F716B8(u8 *);
void sub_08F758A4(void);
void sub_08F716DC(u8 *);
void sub_08F758AC(void);
void sub_08F6D094(void);
void sub_08F6BFC0(void);
void sub_08F6D1D0(u32);
void sub_08F758C4(void);
void sub_08F71774(void);
s32 sub_08F756C0(void);
void sub_08F6BC5C(void);
void sub_08F715E4(u8 *, s32);
void sub_08F73B1C(void);
void sub_08F6D0C4(void);
void sub_08F6BEA0(void);
s32 sub_08F756E0(void)
{
  u8 sp4[0x18];
  u8 sp1C[0xC];
  u8 *new_var;
  u8 sp28[0xC];
  u8 *sp0;
  u32 v;
  sub_08F787EC();
  sub_08F6BEC8();
  sub_08F6D100();
  sub_08F73B0C();
  sub_08F7526C(0);
  sub_08F75294();
  sub_08F75284();
  sub_08F75350();
  sub_08F7525C();
  v = ((D_020000C8[4] | (D_020000C8[5] << 8)) | (D_020000C8[6] << 16)) | (D_020000C8[7] << 24);
  sub_08F6D3FC(v);
  D_030006F0 = D_020000C8[0xE] | (D_020000C8[0xF] << 8);
  sub_08F759B8(4, 0x40);
  sub_08F715B8(sp4);
  sub_08F76138(4);
  sub_08F71694(sp4, sub_08F6C30C(), 1);
  new_var = sp1C;
  sub_08F76138(8);
  sub_08F71694(sp4, sub_08F6B1F8(), 1);
  sp0 = sp28;
  sub_08F78C3C(sp0, 0, 0xC);
  *((u8 **) (sp0 + 4)) = sp4;
  sub_08F78BDC(new_var, sp0, 0xC);
  sp0 = new_var;
  sub_08F6BCE8(0x0200FDA8, 0x0200A78D, sp1C, 0x0200A7BD, sp1C);
  sub_08F6D464(sp1C);
  while (((sub_08F708D4(0x03002494) << 24) != 0) || ((sub_08F756C0() << 24) == 0))
  {
    sub_08F6C084();
    sub_08F6D378(0x03001D28);
    sub_08F6D378(0x0300170C);
    sub_08F7588C();
    if (D_030006F4[0] != 0)
    {
      sub_08F75604(sp1C);
    }
    if ((_08F6B5C4() << 24) != 0)
    {
      sub_08F716B8(sp4);
      sub_08F758A4();
    }
    sub_08F716DC(sp4);
    sub_08F758AC();
    sub_08F6D094();
    sub_08F6BFC0();
    sub_08F6D1D0(0x03001D28);
    sub_08F6D1D0(0x0300170C);
    sub_08F758C4();
    sub_08F71774();
  }

  sub_08F6BC5C();
  sub_08F715E4(sp4, 2);
  sub_08F73B1C();
  sub_08F6D0C4();
  sub_08F6BEA0();
  while ((sub_08F708D4(0x03002494) << 24) == 0)
  {
    do
    {
    }
    while (0);
  }

  return 0;
}

