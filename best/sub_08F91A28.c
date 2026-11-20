extern u8 D_020000C8[];
void sub_08F97A50(s32, s32);
void sub_08F97710(void);
void sub_08F93228(s32, u8 *);
inline u8 *inline_fn(u8 *arg0, int arg1)
{
  return arg0 + arg1;
}

inline int inline_fn2(u32 arg0)
{
  return (D_020000C8[11] << 24) | arg0;
}

void sub_08F91A28(s32 a, u8 *b)
{
  u8 *new_var;
  u32 v;
  s32 i;
  u8 *p;
  if ((b[0] & 2) == 0)
  {
    goto end;
  }
  v = D_020000C8[8];
  v = (D_020000C8[9] << 8) | v;
  v = (D_020000C8[10] << 16) | v;
  v = inline_fn2(v);
  if (v == 0)
  {
    goto end;
  }
  sub_08F97A50(4, 0x40);
  p = (u8 *) 0x06000000;
  {
    u8 *base = p;
    *((vu32 *) inline_fn(base, 0x14)) = 0xFFFFFFFF;
    i = 0;
    new_var = inline_fn(base, 0x18);
    loop:
    p = inline_fn(new_var, i * 4);

    *((vu32 *) p) = 0xFFFFFFFF;
    i++;
    if (i <= 3)
    {
      goto loop;
    }
  }
  sub_08F97710();
  end:
  sub_08F93228(a, b);

}

