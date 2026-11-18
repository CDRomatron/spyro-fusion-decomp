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
M2C_UNK _080120E4();
M2C_UNK _0802EEA8(s32, s32);
M2C_UNK _0802F39C(s32);
M2C_UNK _080310F8();
M2C_UNK _0803113C();
M2C_UNK _08031650(s32);
s32 _08036DBC(s32);
M2C_UNK sub_08007130(s32);
void *sub_0800715C(s32, s32);
M2C_UNK sub_0800C460(void *, s32);
M2C_UNK sub_08011260(s32);
s32 sub_08011E2C();
M2C_UNK sub_0801206C();
M2C_UNK sub_08012114();
M2C_UNK sub_08016B0C();
M2C_UNK sub_0801B98C(s32, s32, s32, s32);
M2C_UNK sub_0801BC4C(s32);
M2C_UNK sub_08024C30(s32);
M2C_UNK sub_0802520C(s32, s32, s32);
M2C_UNK sub_08025370(void *);
M2C_UNK sub_08028C38(void *);
M2C_UNK sub_0802949C();
M2C_UNK sub_08031640();
M2C_UNK sub_0803175C(s32);
M2C_UNK sub_08031774();
void sub_080289B4(void *arg0, s32 arg1)
{
  s32 temp_r4;
  void *temp_r2;
  s32 *new_var;
  sub_08016B0C();
  sub_08012114();
  sub_0800C460(arg0, arg1);
  _08031650(0);
  _08031650(1);
  _08031650(2);
  _08031650(3);
  sub_08031640();
  sub_0803175C(0);
  sub_0801BC4C(0x02009644);
  sub_0801BC4C(0x020094B0);
  sub_08025370(*((void **) (((s8 *) arg0) + 0x38)));
  sub_0801B98C(0x02009644, *((s32 *) (((s8 *) (*((void **) (((s8 *) arg0) + 0x38)))) + 0)), 0, 0x10);
  sub_0802949C();
  _0802F39C(*((s32 *) (((s8 *) (*((void **) (((s8 *) arg0) + 0x38)))) + 0x14)));
  _080310F8();
  sub_08011260(*((s32 *) (((s8 *) (*((void **) (((s8 *) arg0) + 0x38)))) + 0x18)));
  _080120E4();
  temp_r4 = _08036DBC(0x44);
  *((void **) (((s8 *) arg0) + 0x34)) = sub_0800715C(temp_r4, sub_08011E2C());
  sub_08007130(4);
  new_var = &(*((s32 *) 0x02006F84));
  ;
  sub_0802520C(*new_var, *((s32 *) (((s8 *) (*((void **) (((s8 *) arg0) + 0x34)))) + 4)), *((s32 *) (((s8 *) (*((void **) (((s8 *) arg0) + 0x34)))) + 8)));
  sub_08024C30(*new_var);
  _0803113C();
  sub_0801206C();
  sub_08031774();
  _0802EEA8(0x0200A810, 0);
  sub_08028C38(arg0);
}

