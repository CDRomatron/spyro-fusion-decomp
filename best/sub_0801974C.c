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
s32 sub_0800026A(s32, s32);
M2C_UNK sub_0800027C(void *, s32, s32);
s32 sub_0801980C(void *);
void sub_0801974C(void *arg0)
{
  s32 temp_r4;
  s32 temp_r6;
  s32 var_r4;
  int new_var;
  void *temp_r1;
  void *temp_r2;
  temp_r4 = *((s32 *) (((s8 *) arg0) + 0x2C));
  if (temp_r4 != 0)
  {
    temp_r6 = *((s32 *) (((s8 *) arg0) + 0x28));
    if (sub_0800026A(temp_r6, temp_r4) == 0)
    {
      temp_r2 = *((void **) (((s8 *) arg0) + 0));
      sub_0800027C(arg0 + (*((s16 *) (((s8 *) temp_r2) + 0x38))), (temp_r4 + temp_r6) - 1, *((s32 *) (((s8 *) temp_r2) + 0x3C)));
      return;
    }
  }
  var_r4 = sub_0801980C(arg0) - 1;
  if (var_r4 != sub_0801980C(arg0))
  {
    ;
    if (var_r4 < 0)
    {
      if (temp_r4)
      {
        var_r4 += *((s32 *) (((s8 *) (*((void **) (((s8 *) arg0) + 0x1C)))) + 0xC));
      }
      else
      {
        var_r4 += *((s32 *) (((s8 *) (*((void **) (((s8 *) arg0) + 0x1C)))) + 0xC));
      }
    }
    temp_r1 = *((void **) (((s8 *) arg0) + 0));
    sub_0800027C(arg0 + (*((s16 *) (((s8 *) temp_r1) + 0x38))), var_r4, *((s32 *) (((s8 *) temp_r1) + 0x3C)));
  }
}

