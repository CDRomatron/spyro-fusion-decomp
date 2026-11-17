void sub_08000278(void *, s32);
u8 *sub_0801E6C8(void *);
void sub_08020824(void *);
void sub_08020734(void *);
void sub_0801D438(void *, s32);
void sub_0801D400(void *, s32, s32);
void sub_0801D3C8(void *, s32, s32);
void sub_0802B0DC(s32, s32, s32);
s32 sub_08029C8C(void);
void sub_08029B0C(s32, s32, s32);
s32 sub_0801D3AC(void *);
void sub_08020884(void *arg0);
void sub_08020824(void *arg0);
inline u8 **inline_fn(void *arg0)
{
  return (u8 **) arg0;
}

void sub_08020934(void *arg0)
{
  s32 v;
  u8 *new_var2;
  s32 new_var3;
  u8 *base;
  void *new_var;
  base = ((u8 *) arg0) + 0x1E8;
  new_var3 = *((s32 *) 0x020071FC);
  v = *((s32 *) base);
  if ((v < new_var3) && (v != 0))
  {
    new_var = arg0;
    if (sub_0801D3AC(arg0) <= 0)
    {
      base = *inline_fn(new_var);
      base = base + 0x170;
      new_var2 = base;
      sub_08000278(((u8 *) arg0) + (*((s16 *) new_var2)), *((s32 *) (base + 4)));
      return;
    }
    base = *inline_fn(arg0);
    base = base + 0x128;
    sub_08000278(((u8 *) arg0) + (*((s16 *) base)), *((s32 *) (base + 4)));
  }
}

