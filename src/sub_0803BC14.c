s32 sub_0803BD98(u32 arg0, u32 arg1);
void sub_0803BDF4(u32, u32);
u32 sub_0803BD50(u32 arg0, u32 arg1);
s32 sub_0803BCFC(u32 arg0, u32 arg1, u32 arg2);
s32 sub_0803BC14(u32 arg0, u32 arg1, u32 arg2)
{
  u32 var_r2 = arg2;
  u32 var_r4 = arg0;
  u32 new_var;
  u32 var_r3 = arg1;
  u32 var_r1;
  s32 var_r2_2;
  if ((var_r2 > 0xFU) && (!((var_r3 | arg0) & 3)))
  {
    var_r1 = arg0;
    do
    {
      *((u32 *) var_r1) = *((u32 *) var_r3);
      var_r1 += 4;
      var_r3 += 4;
      new_var = var_r1;
      *((u32 *) new_var) = *((u32 *) var_r3);
      var_r1 += 4;
      var_r3 += 4;
      *((u32 *) var_r1) = *((u32 *) var_r3);
      var_r1 += 4;
      var_r3 += 4;
      *((u32 *) var_r1) = *((u32 *) var_r3);
      var_r1 += 4;
      var_r3 += 4;
      var_r2 -= 0x10;
    }
    while (var_r2 > 0xFU);
    if (var_r2 > 3U)
    {
      do
      {
        *((u32 *) var_r1) = *((u32 *) var_r3);
        var_r3 += 4;
        var_r1 += 4;
        var_r2 -= 4;
      }
      while (var_r2 > 3U);
    }
    var_r4 = var_r1;
  }
  var_r2_2 = var_r2 - 1;
  if (var_r2_2 != (-1))
  {
    do
    {
      *((u8 *) var_r4) = *((u8 *) var_r3);
      var_r3 += 1;
      var_r4 += 1;
      var_r2_2 -= 1;
    }
    while (var_r2_2 != (-1));
  }
  return arg0;
}

