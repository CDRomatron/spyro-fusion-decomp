void func_080304D0(void);
s32 func_08000222(void);
s32 func_0800026A(s32, s32);
void func_0802B0DC(s32, s32, s32);
void func_08000278(void *, s32);
s32 func_0800032C(s32, s32);
extern u8 D_020028D8[];
void sub_0800C000(s32 *arg0);
void sub_0800BF40(u8 *arg0);
void sub_0800BEE0(u8 *arg0);
s32 sub_0800BEB8(void *arg0)
{
  int new_var;
  s32 r;
  if (func_08000222() & 1)
  {
    r = func_0800026A(func_08000222(), 0x33);
  }
  else
  {
    r = func_0800026A(func_08000222(), new_var = 0x33);
    r = -r;
  }
  return r;
}

