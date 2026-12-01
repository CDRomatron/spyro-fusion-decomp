typedef struct 
{
  u8 b;
} __attribute__((packed)) Byte1;
typedef struct 
{
  volatile s32 a;
  volatile s32 b;
  s32 *p;
} Locals;
s32 sub_08036DBC(s32);
void *sub_0800BC88(s32, s32, s32, s32, Byte1, Byte1);
s32 sub_0800BC18(u8 *);
void _call_via_r2(u8 *self, s32 a, void *fn);
void sub_08012028(void *, s32);
extern void *D_02006950;
inline static u32 Flag(u32 v)
{
  return ((u32) (0 - v)) >> 31;
}

inline static u8 Trunc(u32 v)
{
  return (u8) v;
}

inline static void Notify(u8 *o, s32 *slot, u8 dir)
{
  u8 *q = *((u8 **) (((u8 *) (*slot)) + 0x1C0));
  u8 *w = *((u8 **) (q + 0x30));
  _call_via_r2(q + (*((s16 *) (w + 0x18))), dir, *((void **) (w + 0x1C)));
  sub_08012028((void *) (*slot), 2);
}

s32 sub_0800BAB4(u8 *o, s32 *p, s32 arg2, u8 arg3)
{
  Locals l;
  s32 ret;
  s32 i;
  s32 idx;
  s32 res;
  s32 t;
  s32 v;
  s32 off;
  s32 base;
  s32 *slot;
  s32 x0;
  s32 x1;
  u8 r7;
  s32 ar2;
  l.p = p;
  ar2 = arg2;
  r7 = Trunc(arg3);
  ret = 0;
  if ((*((s32 *) (o + 0x30))) == 0)
  {
    i = 2;
    do
    {
      idx = sub_0800BC18(o);
      if (idx != (-1))
      {
        ret = 1;
        x0 = l.p[0];
        l.b = (x1 = l.p[1]);
        l.a = x0;
        if (r7 != 0)
        {
          l.a += -0x1900;
        }
        else
        {
          l.a += 0x1900;
        }
        off = idx << 2;
        base = (s32) o;
        base += 0x18;
        slot = (s32 *) (base + off);
        t = sub_08036DBC(0x1E8);
        v = Flag((u8) ((u8 *) D_02006950)[7]);
        res = (s32) sub_0800BC88(t, l.a, l.b, ar2, (Byte1){r7}, (Byte1){(u8) v});
        *slot = res;
        if (res != 0)
        {
          Notify(o, slot, r7);
        }
        *((s32 *) (o + 0x30)) = 0x1E;
      }
      i--;
    }
    while (i >= 0);
  }
  return ret;
}

