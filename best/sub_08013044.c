void sub_08012ED8(u8 *o);
void sub_08014848(void);
s32 sub_08014F20(void);
void sub_08017A94(s32 x);
void sub_08018F98(void);
s32 sub_080191F4(void);
void sub_080226D4(s32 a, s32 b);
void sub_08034DB8(s32 x);
s32 sub_08034D60(s32 x);
s32 sub_0800027C(void *p, s32 a, s32 b);
s32 sub_08036DBC(s32 x);
void *sub_08030664(s32 a, s32 b);
void sub_08013044(u8 *arg0)
{
  s32 *hw;
  s32 var_r1;
  s32 r4;
  s32 zero;
  u8 *t;
  int new_var;
  s32 tmp;
  hw = (s32 *) 0x02008220;
  new_var = -1;
  tmp = ~hw[6];
  var_r1 = ((u32) ((0 - tmp) | tmp)) >> 0x1F;
  zero = 0;
  if (hw[7] != new_var)
  {
    var_r1 = 1;
  }
  if (hw[8] != new_var)
  {
    var_r1 = 1;
  }
  if (hw[9] != new_var)
  {
    var_r1 = 1;
  }
  if (var_r1 != 0)
  {
    if (hw[5] != new_var)
    {
      sub_08034D60(8);
      t = *((u8 **) (arg0 + 0x10));
      if (t != NULL)
      {
        sub_0800027C(t + (*((s16 *) ((*((u8 **) t)) + 8))), 3, *((s32 *) ((*((u8 **) t)) + 0xC)));
        *((s32 *) (arg0 + 0x10)) = zero;
      }
      t = *((u8 **) (arg0 + 0xC));
      if (t != NULL)
      {
        hw = (s32 *)*((u8 **) t);
        sub_0800027C(t + (*((s16 *) ((u8 *) hw + 8))), 3, *((s32 *) ((u8 *) hw + 0xC)));
        *((s32 *) (arg0 + 0xC)) = zero;
      }
      sub_08017A94(0x02006C04);
      sub_08014F20();
      sub_08014848();
      r4 = sub_080191F4();
      sub_080226D4(r4, sub_08014F20());
      sub_08018F98();
      *((void **) (arg0 + 0x10)) = sub_08030664(sub_08036DBC(0x5C), 0x080D88E0);
      *((s32 *) (arg0 + 4)) = 0x14;
      sub_08034DB8(8);
      return;
    }
  }
  sub_08012ED8(arg0);
}
