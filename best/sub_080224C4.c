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
s32 sub_08005EDC(s32, s32);
inline s32 inline_fn(s32 *arg0)
{
  return *arg0;
}

void sub_080224C4(void *arg0)
{
  s32 temp_r0;
  s32 new_var3;
  int *new_var2;
  int new_var;
  if ((inline_fn((s32 *) (((s8 *) arg0) + 0x1DC)) != 5) && (((s32) (((s32) inline_fn((s32 *) (((s8 *) arg0) + 0x17C))) >> 8)) <= 0x4F))
  {
    new_var2 = &new_var;
    new_var = 0x17C;
    temp_r0 = sub_08005EDC(0x02006924, 0x1E);
    temp_r0 = (temp_r0 << 9) + inline_fn((s32 *) (((s8 *) arg0) + (*new_var2)));
    *((s32 *) (((s8 *) arg0) + new_var)) = new_var3;
    new_var3 = temp_r0;
    if (((s32) (temp_r0 >> 8)) > 0x50)
    {
      if (1)
      {
        *((s32 *) (((s8 *) arg0) + 0x17C)) = 0x5000;
      }
    }
  }
}

