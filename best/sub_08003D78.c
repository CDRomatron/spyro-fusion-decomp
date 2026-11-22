extern void *sub_0800E40C(s32, s32);
extern s32 sub_08011E44(s32);
extern void sub_0802B1B0(void *, s32);
extern void sub_0802B00C(void *, s32);
extern void sub_0802B0DC(s32, s32, s32);
inline static u32 F1E0(u8 *p)
{
  return *((u32 *) (p + 0x1E0));
}

inline static u32 F1C0(u8 *p)
{
  return *((u32 *) (p + 0x1C0));
}

inline static void SetPair(s32 **pp, s32 a, s32 b)
{
  s32 *p = *pp;
  p[1] = a;
  p[2] = b;
}

inline static void Call20(s32 **pp, s32 n)
{
  sub_0802B1B0(*((void **) (((u8 *) (*pp)) + 0x20)), n);
}

inline static u8 Byte15(u8 *p)
{
  return *((u8 *) ((*((u8 **) (p + 8))) + 0x15));
}

void sub_08003D78(u8 *o)
{
  volatile s32 sp0;
  volatile s32 sp4;
  s32 t1;
  s32 t0;
  s32 a;
  s32 bb;
  s32 k;
  void *r2;
  u8 *new_var;
  u8 *b = o + 0x178;
  t1 = ((s32 *) b)[1];
  t0 = ((s32 *) b)[0];
  sp0 = t0;
  sp4 = t1;
  a = sp0 >> 8;
  bb = sp4 >> 8;
  sp0 = a - 0x2D;
  sp4 = bb + 0xF;
  {
    s32 **pp = (s32 **) (o + 0x1EC);
    SetPair(pp, sp0, sp4);
    Call20(pp, 0);
    Call20(pp, 2);
  }
  *((u8 *) (o + 0x1F0)) = 1;
  r2 = 0;
  k = 0;
  goto test;
  loop:
  r2 = 0;

  k = k + 1;
  test:
  if ((k - 1) >= 0xF)
  {
    goto done;
  }

  r2 = sub_0800E40C(sub_08011E44(5), k);
  if (F1E0(r2) == F1E0(o))
  {
    goto done;
  }
  goto loop;
  done:
  *((void **) (o + 0x1E8)) = r2;

  sub_0802B0DC(F1C0(r2), 0x082BFA38, 2);
  new_var = *((u8 **) (o + 0x1E8));
  {
    u8 *p = (u8 *) F1C0(new_var);
    sub_0802B1B0(p, Byte15(p) - 1);
  }
}

