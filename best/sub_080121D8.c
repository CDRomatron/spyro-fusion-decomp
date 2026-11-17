s32 sub_0800026A(s32, s32);
s32 sub_08000278(void *, s32);
s32 sub_0800027C(void *, s32, s32);
void *sub_0800E40C(void *, s32);
void sub_08012280(void *, s32);
void sub_0801B2A4(void *, s32);
void sub_080290E4(void *);
inline s32 *inline_fn(u8 *arg0)
{
  return (s32 *) ((*((u8 **) (arg0 + 0x08))) + 0x0C);
}

void sub_080121D8(u8 *o)
{
  void **new_var;
  s32 i;
  u8 *e;
  u8 *f;
  u8 *b;
  i = sub_0800026A(*((s32 *) (o + 0x0C)), *((s32 *) (o + 0x10)));
  while (i < (*inline_fn(o)))
  {
    e = sub_0800E40C(*((void **) (o + 0x08)), i);
    f = e;
    if ((e[0x15C] << 31) != 0)
    {
      new_var = (void **) (o + 0x08);
      sub_0801B2A4(*new_var, i);
      if (e != NULL)
      {
        b = *((u8 **) e);
        sub_0800027C(e + (*((s16 *) (b + 8))), 3, *((s32 *) (b + 0x0C)));
      }
    }
    else
    {
      b = *((u8 **) f);
      if (sub_08000278(f + (*((s16 *) (b + 0x30))), *((s32 *) (b + 0x34))) << 24)
      {
        sub_080290E4(f);
        sub_08012280(o, i);
      }
    }
    i += *((s32 *) (o + 0x10));
  }

  *((s32 *) (o + 0x0C)) = (*((s32 *) (o + 0x0C))) + 1;
}

