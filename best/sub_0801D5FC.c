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
M2C_UNK sub_0801D3C8(void *, s32, s32);
M2C_UNK sub_0801D438(void *, s32);
void *sub_0801D4DC(void *, s32);
void sub_0801D5FC(void *arg0)
{
  s32 temp_r1;
  sub_0801D438(arg0, 5);
  *((s32 *) (((s8 *) arg0) + 0x254)) = (temp_r1 = *((s32 *) (((s8 *) sub_0801D4DC(arg0, 5)) + 0x24)));
  if (temp_r1 == 0x080E8678)
  {
    *((s32 *) (((s8 *) arg0) + 0x254)) = 0;
  }
  sub_0801D3C8(arg0, 5, 0);
  *((s32 *) (((s8 *) arg0) + 0x1E4)) = 4;
}

