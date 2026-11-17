void sub_0800027C(void *, s32, s32);
void sub_08004AB8(void *, s32);
void sub_0801B5F8(s32 *);
void sub_0802B1B0(void *, s32);
void sub_08004C30(u8 *arg0)
{
  u8 *new_var3;
  int new_var;
  s32 args[3];
  u8 *obj;
  u8 *p30;
  int new_var2;
  s32 n;
  u8 *f;
  u8 b;
  s32 k = 0x11;
  obj = *((u8 **) (arg0 + 0x1C0));
  p30 = *((u8 **) (obj + 0x30));
  sub_0800027C(obj + (*((s16 *) (p30 + 0x38))), 0, *((s32 *) (p30 + 0x3C)));
  obj = (new_var3 = *((u8 **) (arg0 + 0x1C0)));
  n = (*((s32 *) (obj + 0xC))) - 1;
  if (n >= 0)
  {
    sub_0802B1B0(obj, n);
    *((u8 *) (arg0 + 0x1E4)) = 1;
    if (n == 0)
    {
      new_var = 0;
      *((u8 *) (arg0 + 0x1E4)) = new_var;
      *((u8 *) (arg0 + 0x1E5)) = 1;
      sub_08004AB8(arg0, 0);
      args[0] = 9;
      args[1] = 5;
      args[2] = *((s32 *) (arg0 + 0x1E0));
      sub_0801B5F8(args);
    }
  }
  f = arg0 + 0x15C;
  b = *f;
  *f = (u8) (new_var2 = (-k) & b);
}

