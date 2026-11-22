s32 sub_08005EDC(void *, s32);
s32 sub_08005F04(void *);
s32 sub_08005F20(void *);
void sub_0802B0DC(s32, s32, s32);
void sub_0802B00C(s32, s32);
void sub_0802FB48(void *);
inline s32 inline_fn(s32 *arg0)
{
  return *arg0;
}

void sub_080217E4(u8 *arg0)
{
  s32 t, v, sh, val, old;
  s32 *new_var;
  s32 *pp;
  do
  {
    if (sub_08005F04((void *) 0x02006924) != (*((s32 *) (arg0 + 0x1DC))))
    {
      t = sub_08005F04((void *) 0x02006924);
      switch (t)
      {
        case 5:
          break;
        case 1:
          sub_0802B0DC(*((s32 *) (arg0 + 0x1C0)), 0x082A1BC0, 0);
          sub_0802B00C(*((s32 *) (0x1C0 + arg0)), 2);
          break;
        case 6:
          sub_0802B00C(inline_fn((s32 *) (arg0 + 0x1C0)), 1);
          break;
      }
      *((s32 *) (arg0 + 0x1DC)) = t;
    }
    if (inline_fn((s32 *) (arg0 + 0x1DC)) == 4)
    {
      new_var = (s32 *) (arg0 + 0x17C);
      v = *new_var;
      sh = v >> 8;
      pp = new_var;
      if (sh < 0x40)
      {
        if (sub_08005F20((void *) 0x02006924) != 0)
        {
          val = sub_08005EDC((void *) 0x02006924, 0x1E);
          old = *pp;
          *pp = (val << 9) + old;
        }
      }
      if ((*((s32 *) (arg0 + 0x1DC))) == 4)
      {
        *pp = 0x4000 - (sub_08005EDC((void *) 0x02006924, 0x1E) * 0x300);
      }
    }
  }
  while (0);
  sub_0802FB48(arg0);
}
