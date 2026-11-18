void sub_080002E4(void *p);
void sub_0800032C(void *p, s32 v);
void sub_08005F14(void *d, s32 v);
s32 sub_08005F1C(void *d);
s32 sub_08005F20(void *d);
void sub_08005D40(u8 *o)
{
  u8 *p;
  u8 *f;
  s32 v;
  unsigned long long new_var;
  p = o + 0x44;
  sub_080002E4(p);
  new_var = 0x02006C04;
  f = (u8 *) new_var;
  if (f[0xC] & 1)
  {
    sub_0800032C(p, (*((s32 *) (o + 0x60))) + ((*((s32 *) (o + 0x74))) << 4));
    v = sub_08005F20((void *) 0x02006924);
    if (v < sub_08005F1C((void *) 0x02006924))
    {
      sub_08005F14((void *) 0x02006924, sub_08005F20((void *) 0x02006924) + (*((s32 *) ((*((u8 **) (0x60 + o))) + 0xC))));
    }
  }
  else
  {
    sub_08005F14((void *) 0x02006924, sub_08005F20((void *) 0x02006924) - ((*((s32 *) (p + 0xC))) >> 8));
    if (sub_08005F20((void *) 0x02006924) < 0)
    {
      sub_08005F14((void *) 0x02006924, 0);
    }
  }
}

