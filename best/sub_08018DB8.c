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
M2C_UNK sub_08000278(void *, s32);
M2C_UNK sub_080189F4(void *, s32);
M2C_UNK sub_08018AB4(void *, void *);
M2C_UNK sub_08018B18(void *, void *);
M2C_UNK sub_080311CC(s32, s32);
M2C_UNK sub_080311DC(s32, s32);
M2C_UNK sub_08031350(s32);
void sub_08018DB8(void *arg0, void *arg1, s32 arg2)
{
  s32 new_var2;
  int new_var;
  void *temp_r1;
  void *temp_r5;
  new_var2 = (s32) (*((s32 *) (((s8 *) arg1) + 0)));
  new_var = *((s32 *) (((s8 *) arg1) + 4));
  *((s32 *) (((s8 *) arg0) + 0x20)) = new_var2;
  *((s32 *) (((s8 *) arg0) + 0x24)) = (s32) new_var;
  temp_r5 = arg0 + 0x20;
  sub_08018B18(arg0, temp_r5);
  sub_08018AB4(arg0, temp_r5);
  sub_080311DC(*((s32 *) (((s8 *) arg0) + 0x64)), ((s32) ((*((s32 *) (((s8 *) arg0) + 0x20))) - (*((s32 *) (((s8 *) arg0) + 0x10))))) >> 8);
  sub_080311CC(*((s32 *) (((s8 *) arg0) + 0x64)), ((s32) ((*((s32 *) (((s8 *) arg0) + 0x24))) - (*((s32 *) (((s8 *) arg0) + 0x14))))) >> 8);
  sub_080189F4(arg0, arg2);
  temp_r1 = *((void **) (((s8 *) arg0) + 0x68));
  sub_08000278(arg0 + (*((s16 *) (((s8 *) temp_r1) + 0x30))), *((s32 *) (((s8 *) temp_r1) + 0x34)));
  sub_08031350(*((s32 *) (((s8 *) arg0) + 0x64)));
}

