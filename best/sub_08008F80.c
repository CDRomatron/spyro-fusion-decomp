#ifndef M2C_DEFINES
#define M2C_DEFINES
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
u32 sub_0800025C(s32, s32);
inline u32 inline_fn(int arg0)
{
  return sub_0800025C(arg0, 3);
}

u16 sub_08008F80(u16 arg0)
{
  s32 temp_r3;
  s32 var_r0_2;
  s32 var_r1;
  s32 var_r3;
  u16 temp_r0;
  u32 temp_r0_2;
  u32 var_r0;
  temp_r0 = arg0;
  var_r0_2 = inline_fn(((0x1F & temp_r0) + (((u32) (0x3E0 & temp_r0)) >> 5)) + (((u32) (0x7F00 & temp_r0)) >> 0xA));
  temp_r0_2 = var_r0_2;
  var_r0_2 = ((s32) (temp_r0_2 + (temp_r0_2 >> 0x1F))) >> 1;
  temp_r3 = var_r0_2;
  var_r0 = temp_r0_2;
  if (((s32) temp_r0_2) < 0)
  {
    var_r0 = temp_r0_2 + 3;
  }
  var_r1 = temp_r0_2 + (((s32) var_r0) >> 2);
  var_r0_2 = temp_r3;
  if (temp_r3 < 0)
  {
    if (var_r3 || var_r0_2)
    {
      var_r0_2 = temp_r3 + 3;
    }
    else
    {
      var_r0_2 = temp_r3 + 3;
    }
  }
  var_r3 = temp_r3 + (var_r0_2 >> 2);
  if (var_r1 > 0x1F)
  {
    var_r1 = 0x1F;
  }
  if (var_r3 > 0x1F)
  {
    var_r3 = 0x1F;
  }
  return (u16) ((var_r3 << 5) | var_r1);
}

