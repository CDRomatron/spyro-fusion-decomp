typedef struct 
{
  u8 b;
} __attribute__((packed)) Byte1;
extern s32 D_02003D50;
extern s32 D_02006C04;
void *sub_0802F9DC(void *, s32, s32 *, Byte1);
void sub_08036DBC(s32);
s32 sub_08019D04(void);
void sub_0800DBA0(void *, s32);
void sub_0800DCFC(void *, s32);
void *sub_0801E6F4(void *arg0, s32 arg1, s32 arg2, s32 arg3, volatile Byte1 arg4, volatile Byte1 arg5)
{
  vu8 sp0;
  vs32 sp4;
  vs32 sp8;
  Byte1 a4;
  Byte1 a5;
  u8 *o;
  u8 b;
  u8 new_var;
  s32 m1;
  s32 m2;
  s32 m3;
  sp4 = arg2;
  sp8 = arg3;
  a4 = arg4;
  a5 = arg5;
  new_var = a5.b;
  sp0 = new_var;
  o = arg0;
  sub_0802F9DC(arg0, arg1, (s32 *) (&sp4), a4);
  *((s32 *) (o + 0)) = 0x02003D50;
  b = *((u8 *) (o + 0x15C));
  m1 = 0x21;
  m2 = 3;
  m3 = 5;
  b = (b & (-m1)) | 0x20;
  b = (b & (-m2)) | 2;
  b = (b & (-m3)) | 4;
  *((u8 *) (o + 0x15C)) = b;
  sub_08036DBC(0x30);
  sub_0800DBA0(arg0, sub_08019D04());
  sub_0800DCFC(arg0, 0x3F);
  *((s32 *) (o + 0x1DC)) = *((s32 *) 0x020071FC);
  *((s32 *) (o + 0x1E0)) = 0x02006C04;
  return arg0;
}

