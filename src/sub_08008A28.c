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
M2C_UNK sendGameMessage(s32);
void sub_08008A28(u8 *arg1)
{
  u8 *new_var2;
  u8 *new_var;
  new_var2 = new_var;
  new_var = arg1;
  if (0, 0xB & (*new_var2))
  {
    sendGameMessage(0x0805DB68);
  }
}

