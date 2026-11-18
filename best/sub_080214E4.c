inline int inline_fn(u8 arg0, s32 arg1)
{
  return arg0 & (-arg1);
}

void sub_080214E4(u8 *o)
{
  s32 t;
  s32 m = 3;
  u8 v;
  t = *((s32 *) ((*((u8 **) (o + 0x1DC))) + 4));
  if (t == 0)
  {
    sub_0800DBAC(o);
  }
  else
  {
    sub_0802B0DC(*((s32 *) (o + 0x1C0)), t, 0);
    v = o[0x15C];
    o[0x15C] = inline_fn(v, m);
    sub_0800032C(*((s32 *) (o + 0x1BC)), 0x0805E368);
    sub_0800032C((*((s32 *) (o + 0x1BC))) + 0x18, 0x0805E368);
  }
  if ((*((s32 *) (o + 0x1E0))) != 0)
  {
    sub_08029B0C(sub_08029C8C(), *((s32 *) (o + 0x1E0)), 0x100);
    *((s32 *) (o + 0x1E0)) = 0;
  }
}

