extern u8 gMpBootParams[];
void sub_08F759B8(s32, s32);
void sub_08F75678(void);
void sub_08F70EF8(s32, u8 *);
inline u8 *inline_fn(u8 *arg0, int arg1)
{
  return arg0 + arg1;
}

void sub_08F700C8(s32 a, u8 *b)
{
  u8 *new_var;
  u32 v;
  s32 i;
  u8 *p;
  u32 aa, bb, cc;
  s32 idx;
  if ((b[0] & 2) == 0)
  {
    goto end;
  }
  idx = 11;
  aa = gMpBootParams[8];
  bb = (gMpBootParams[9] << 8) | aa;
  cc = (gMpBootParams[10] << 16) | bb;
  v = (gMpBootParams[idx] << 24) | cc;
  if (v == 0)
  {
    goto end;
  }
  sub_08F759B8(4, 0x40);
  {
    u8 *base = (u8 *) 0x06000000;
    *((vu32 *) inline_fn(base, 0x14)) = 0xFFFFFFFF;
    i = 0;
    loop:
    {
      s32 off = i * 4;
      new_var = inline_fn(base, 0x18);
      p = inline_fn(new_var, off);
    }
    *((vu32 *) p) = 0xFFFFFFFF;
    i++;
    if (i <= 3)
    {
      goto loop;
    }
  }
  sub_08F75678();
  end:
  sub_08F70EF8(a, b);
}
