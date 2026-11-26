void sub_08014F20(void);
s32 sub_08014E00(void);
s32 sub_0800023C(s32 a, u8 *p, s32 n);
void sub_0800C484(u8 *o);
void _call_via_r1(void *a, void *fn);
inline s32 inline_fn(s32 *arg0)
{
  return *arg0;
}

inline s32 inline_fn2(u8 *arg0)
{
  return *((s32 *) (arg0 + 0x7C));
}

inline s32 *inline_fn23(volatile unsigned int arg0)
{
  return (s32 *) arg0;
}

void sub_0800630C(u8 *o)
{
  u8 *new_var12;
  volatile int new_var8;
  volatile long new_var2;
  u8 *new_var5;
  volatile unsigned int new_var3;
  u8 *new_var9;
  int new_var7;
  volatile unsigned long long new_var10;
  volatile unsigned int new_var4;
  volatile int new_var6;
  s32 sp[3];
  u8 *new_var;
  unsigned long long new_var11;
  volatile unsigned long long new_var13;
  new_var11 = 2;
  sub_08014F20();
  sub_0800023C(sub_08014E00(), o + 0x74, 0x0A);
  new_var7 = 0;
  new_var6 = new_var11;
  sp[new_var7] = *((s32 *) 0x02006C08);
  new_var10 = inline_fn2(o);
  new_var8 = new_var6;
  sp[1] = *((s32 *) 0x02006C0C);
  new_var3 = 0x02006C10;
  new_var2 = *((s32 *) new_var3);
  new_var12 = o + 0x44;
  new_var11 = *inline_fn23(new_var3);
  new_var13 = new_var10;
  new_var4 = new_var13;
  sp[new_var8] = new_var11;
  switch (new_var4)
  {
    default:
      new_var = *((u8 **) (o + 0x3C));
      new_var5 = *((u8 **) new_var12);
    {
      u8 *p = new_var5;
      u8 *vt = *((u8 **) p);
      _call_via_r1((*((s16 *) (vt + 0x10))) + new_var5, *((s32 *) (vt + 0x14)));
      p = new_var;
      new_var9 = *((u8 **) p);
      vt = new_var9;
      _call_via_r1(p + (*((s16 *) (vt + 0x10))), inline_fn((s32 *) (vt + ((int) 0x14))));
      sub_0800C484(o);
    }
      break;

  }

}

