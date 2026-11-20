extern s32 sub_0800025C(s32, s32);
u16 sub_08008F1C(u16 arg0)
{
  s32 r = arg0 & 0x1F;
  s32 g = (arg0 & 0x3E0) >> 5;
  s32 b = (arg0 & 0x7F00) >> 10;
  s32 temp_r0_2;
  s32 var_r0;
  s32 var_r0_2;
  s32 var_r0_3;
  s32 var_r1;
  s32 var_r2;
  s32 temp_r2;
  temp_r0_2 = sub_0800025C((r + g) + b, 3);
  var_r0 = temp_r0_2 * 3;
  if (var_r0 < 0)
  {
    var_r0 += 3;
  }
  temp_r2 = var_r0 >> 2;
  var_r0_2 = temp_r2;
  if (temp_r2 < 0)
  {
    var_r0_2 = temp_r2 + 3;
  }
  var_r2 = temp_r2 + (var_r0_2 >> 2);
  var_r0_3 = temp_r0_2;
  b = temp_r0_2;
  if (temp_r0_2 < 0)
  {
    var_r0_3 = temp_r0_2 + 3;
  }
  var_r1 = b + (var_r0_3 >> 2);
  if (var_r1 > 0x1F)
  {
    var_r1 = 0x1F;
  }
  if (var_r2 > 0x1F)
  {
    var_r2 = 0x1F;
  }
  return (u16) ((var_r1 << 0xA) | var_r2);
}

