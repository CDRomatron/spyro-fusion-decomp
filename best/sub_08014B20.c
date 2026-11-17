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
M2C_UNK sub_08007324(s32, s32);
s32 sub_08007348(s32);
void sub_08014B20(void *arg0, s32 arg1)
{
  int new_var2;
  s32 *new_var;
  s32 temp_r6;
  s8 *new_var3;
 do { new_var2 = 0; temp_r6 = arg0 + 0x19C; new_var = &temp_r6; if ((sub_08007348(*new_var) << 0x18) == new_var2) { sub_08007324(*new_var, arg1); new_var3 = ((s8 *) arg0) + 0x1C4; *((s32 *) new_var3) = arg1; *((s8 *) (((s8 *) arg0) + 0x1BD)) = 1; } } while (0);
}
