void func_080304D0(void);
s32 func_08000222(void);
s32 func_0800026A(s32, s32);
void func_0802B0DC(s32, s32, s32);
void func_08000278(void *, s32);
s32 func_0800032C(s32, s32);
extern u8 D_020028D8[];
void sub_0800C000(u32 *arg0);
void sub_0800BF40(u8 *arg0);
void sub_0800BEE0(u8 *arg0)
{
  s32 *p;
  s32 three = 3;
  u8 v;
  int new_var;
  if (arg0[0x1E5] != 0)
  {
    func_0802B0DC(*((s32 *) (arg0 + 0x1C0)), 0x082DC694, 0);
  }
  v = arg0[0x15C];
  new_var = -three;
  new_var = v & new_var;
  arg0[0x15C] = new_var;
  p = (s32 *) (arg0 + 0x1BC);
  func_0800032C(*p, 0x0805DA94);
  func_0800032C((*p) + 0x18, 0x0805DA94);
  arg0[0x1E4] = 1;
}

