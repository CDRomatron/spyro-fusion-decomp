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
void sub_08001F64(void *arg0, s32 arg1)
{
  s32 new_var3;
  int new_var;
  s32 new_var2;
  unsigned int new_var4;
  s32 *temp_r2;
  if (1)
  {
  }
  if (!arg1)
  {
  }
  new_var3 = arg1 >> 5;
  new_var4 = *((s32 *) (((s8 *) arg0) + 4));
  temp_r2 = (new_var = new_var3 * 4) + new_var4;
  new_var4 = arg1;
  ;
  *temp_r2 |= 1 << (0x1F & new_var4);
}

