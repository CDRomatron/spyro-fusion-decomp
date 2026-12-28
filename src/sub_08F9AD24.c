/* identical to sub_08F78CD8 (matched), with its names changed by decompdecomp */
/* identical to sub_0803BDF4 (matched), with its names changed by decompdecomp */
u32 sub_08F9AD24(u32 arg0, u32 arg1)
{
  u32 temp_r0;
  u32 temp_r1;
  u32 var_r0;
  u32 var_r2;
  u32 var_r3;
  u32 c;
  var_r3 = arg0;
  var_r2 = arg1;
  if (!((var_r2 | arg0) & 3))
  {
    temp_r1 = *((u32 *) var_r2);
    var_r0 = (temp_r1 + 0xFEFEFEFF) & (~temp_r1);
    while (!(var_r0 & 0x80808080))
    {
      if (temp_r1)
      {
        temp_r0 = *((u32 *) var_r2);
        var_r2 += 4;
        *((u32 *) var_r3) = temp_r0;
        var_r3 += 4;
        temp_r1 = *((u32 *) var_r2);
        var_r0 = (temp_r1 + 0xFEFEFEFF) & (~temp_r1);
      }
      else
      {
        temp_r0 = *((u32 *) var_r2);
        var_r2 += 4;
        *((u32 *) var_r3) = temp_r0;
        var_r3 += 4;
        temp_r1 = *((u32 *) var_r2);
        var_r0 = (temp_r1 + 0xFEFEFEFF) & (~temp_r1);
      }
    }

  }
  do
  {
    c = *((u8 *) var_r2);
    *((u8 *) var_r3) = c;
    c <<= 24;
    var_r2 += 1;
    var_r3 += 1;
  }
  while (c > 0);
  return arg0;
}

