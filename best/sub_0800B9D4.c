s32 sub_08005F04();
s32 sub_08005F1C();
s32 sub_08005F20();
s32 sub_0800025C();
void sub_0800B908();
void sub_0802B09C();
void sub_0802B0DC();
void sub_0802FB48();
inline int inline_fn(int arg0)
{
  return arg0;
}

void sub_0800B9D4(u8 *o)
{
  s32 k;
  s32 v;
  u8 *p;
  if (sub_08005F04(0x02006924) != (*((s32 *) (o + 0x1DC))))
  {
    sub_0800B908(o, sub_08005F04(0x02006924));
  }
  switch (*((s32 *) (o + 0x1DC)))
  {
    case 3:
      sub_0802B09C(*((u8 **) (o + 0x1C0)), 0x64);
      break;

    case 4:
      k = sub_08005F20(0x02006924);
      v = sub_0800025C(k, sub_08005F1C(0x02006924));
      v = inline_fn(0x64 * v);
      sub_0802B09C(*((u8 **) (o + 0x1C0)), v + 0x32);
      break;

    case 5:

    case 6:
      p = *((u8 **) (o + 0x1C0));
      if ((*p) != 0)
    {
      sub_0802B0DC(p, 0x082A20E8, 0);
    }
      break;

  }

  sub_0802FB48(o);
}

