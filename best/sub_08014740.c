void sub_08001FB4(void *p, s32 v);
void sub_08007520(void *p);
void sub_08014208(void *p);
void sub_08014A3C(void *p);
void sub_08014A54(void *p);
inline u8 *inline_fn(u8 *arg0, int arg1)
{
  return arg0 + arg1;
}

void sub_08014740(void)
{
  u8 *s;
  u8 *b;
  u8 *t;
  int new_var;
  s32 i;
  s32 n;
  s32 k;
  s32 z;
  s = (u8 *) 0x02006A00;
  sub_08001FB4(inline_fn(s, 0xC), 0xA0);
  sub_08007520(inline_fn(s, 0x19C));
  *((s32 *) inline_fn(s, 0x30)) = 0;
  *((s32 *) inline_fn(s, 0x14)) = 0;
  *((s32 *) inline_fn(s, 0x18)) = 0;
  *((s32 *) inline_fn(s, 0x28)) = 0;
  *((s32 *) inline_fn(s, 0x2C)) = 0;
  sub_08014A54(s);
  sub_08014A3C(s);
  i = 0;
  b = inline_fn(s, 0x34);
  z = 0;
  do
  {
    new_var = 0x11;
    s = inline_fn(b, i * 72);
    k = new_var;
    n = i + 1;
    s += 0x44;
    do
    {
      *((s32 *) s) = z;
      t = s - 4;
      *((s32 *) t) = z;
      t -= 4;
      *((s32 *) t) = z;
      t -= 4;
      *((s32 *) t) = z;
      t -= 4;
      *((s32 *) t) = z;
      t -= 4;
      *((s32 *) t) = z;
      t -= (short) 4;
      *((s32 *) t) = z;
      t -= 4;
      *((s32 *) t) = z;
      t -= 4;
      *((s32 *) t) = z;
      s -= 0x24;
      k -= 9;
    }
    while (k >= 0);
    i = n;
  }
  while (i <= 4);
  *((s32 *) inline_fn(s, 0x1E4)) = 0;
  sub_08014208(s);
}

