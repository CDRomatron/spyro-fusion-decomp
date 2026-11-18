s32 sub_0803BD98(u32 arg0, u32 arg1);
void sub_0803BDF4(u32, u32);
u32 sub_0803BD50(u32 arg0, u32 arg1);
s32 sub_0803BCFC(u32 arg0, u32 arg1, u32 arg2)
{
  u32 var_r2 = arg2;
  u32 var_r4 = arg1;
  u32 var_r3 = arg0;
  u32 var_r1;
  u32 old;
  if ((var_r2 > 3U) && (!(arg0 & 3)))
  {
    var_r1 = arg0;
    var_r4 &= 0xFF;
    var_r3 = (var_r4 << 8) | var_r4;
    var_r3 = var_r3 | (var_r3 << 16);
    if (var_r2 > 0xFU)
    {
      do
      {
        *((u32 *) var_r1) = var_r3;
        var_r1 += 4;
        *((u32 *) var_r1) = var_r3;
        var_r1 += 4;
        *((u32 *) var_r1) = var_r3;
        var_r1 += 4;
        *((u32 *) var_r1) = var_r3;
        var_r1 = var_r1 + 4;
        var_r2 -= 0x10;
      }
      while (var_r2 > 0xFU);
    }
    while (var_r2 > 3U)
    {
      *((u32 *) var_r1) = var_r3;
      var_r1 += 4;
      var_r2 -= 4;
    }

    var_r3 = var_r1;
  }
  for (;;)
  {
    old = var_r2;
    var_r2 -= 1;
    if (old == 0)
    {
      break;
    }
    *((u8 *) var_r3) = var_r4;
    var_r3 += 1;
  }

  return arg0;
}

s32 sub_0803BC14(u32 arg0, u32 arg1, u32 arg2);
