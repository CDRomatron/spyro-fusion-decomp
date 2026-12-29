void decompressData(s32, s32);
u32 sub_08036848(s32);
s32 sub_08036DAC(s32);
void _call_via_r3(void *, s32 *, s32 *, s32);
void sub_08009A94(s32, u16 *);
void sub_080220B0(s32, s32, s32);
void sub_080312D4(s32, s32);
void sub_080188E8(u8 *arg0, u8 *arg1, s32 arg2)
{
  s32 buf[4];
  s32 r;
  s32 f30;
  s32 d1;
  u8 b14;
  u8 b15;
  s32 *dp;
  s32 var_r1;
  u16 *pw;
  s32 w0;
  s32 w2;
  u8 *new_var;
  u8 *p;
  pw = *((u16 **) (arg1 + 4));
  w0 = pw[0];
  *((s32 *) (arg0 + 0x4C)) = w0;
  w2 = pw[1];
  *((s32 *) (arg0 + 0x50)) = w2;
  *((s32 *) (arg0 + 0x44)) = w0 << 0xC;
  *((s32 *) (arg0 + 0x48)) = w2 << 0xC;
  sub_08009A94(*((s32 *) (arg0 + 0x40)), pw);
  f30 = *((s32 *) (arg0 + 0x30));
  var_r1 = arg2;
  new_var = arg0;
  if (var_r1 > (*((s32 *) (new_var + 0x4C))))
  {
    var_r1 = *((s32 *) (new_var + 0x4C));
  }
  sub_080220B0(f30, var_r1, *((s32 *) (new_var + 0x50)));
  *((s32 *) (new_var + 0x5C)) = *((s32 *) (arg1 + 0xC));
  *((s32 *) (new_var + 0x60)) = *((s32 *) (arg1 + 0x10));
  b14 = *((u8 *) (arg1 + 0x14));
  *((u8 *) (new_var + 0x34)) = b14;
  b15 = *((u8 *) (arg1 + 0x15));
  *((u8 *) (new_var + 0x35)) = b15;
  r = sub_08036DAC((sub_08036848(*((s32 *) arg1)) >> 3) << 3);
  *((s32 *) (new_var + 0x2C)) = r;
  decompressData(r, *((s32 *) arg1));
  sub_080312D4(*((s32 *) (new_var + 0x64)), *((s32 *) (arg1 + 8)));
  dp = (s32 *) 0x0805E0D0;
  d1 = dp[1];
  buf[2] = dp[0];
  buf[3] = d1;
  buf[0] = 0x100;
  buf[1] = 0x100;
  p = *((u8 **) (new_var + 0x68));
  _call_via_r3(new_var + (*((s16 *) (p + 0x28))), &buf[2], &buf[0], *((s32 *) (p + 0x2C)));
}
