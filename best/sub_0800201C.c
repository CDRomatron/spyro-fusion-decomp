inline u32 inline_fn(u32 arg0)
{
  return arg0 >> 0x19;
}

u32 sub_0800201C(void *arg0)
{
  s32 r4;
  u32 base;
  u8 f;
  s32 x;
  s32 new_var;
  u32 v;
  u32 tmp;
  u32 flag;
  u8 *p;
  base = *((u32 *) arg0);
  r4 = *((s32 *) (((u8 *) arg0) + 8));
  v = base + r4;
  p = (u8 *) v;
  x = *p;
  f = *(((u8 *) arg0) + 0xC);
  x &= f;
  flag = ((u32) ((0 - x) | x)) >> 0x1F;
  tmp = f << 0x18;
  if (f == 1)
  {
    new_var = r4;
    *((s32 *) (((u8 *) arg0) + 8)) = new_var + 1;
    v = 0x80;
  }
  else
  {
    r4 = inline_fn(tmp);
    v = r4;
  }
  *(((u8 *) arg0) + 0xC) = (u8) v;
  return flag;
}

s32 sub_08001FD8(void *arg0, s32 arg1);
