typedef void (*FnCb)(u8 *);
void sub_08003E30(u8 *o)
{
  s32 r1;
  s32 r2;
  s32 r5;
  s32 t;
  unsigned long long idx;
  u8 *p;
  u8 *q;
  int new_var;
  u8 *r6;
  if ((*((s32 *) (o + 0x1DC))) != (-1))
  {
    r6 = o + 0x1F1;
    r5 = o[0x1F9] != 0;
    if (o[0x1FA] == 0)
    {
      r5 = 0;
    }
    if (o[0x1FB] == 0)
    {
      r5 = 0;
    }
    if (o[0x1FC] == 0)
    {
      r5 = 0;
    }
    if (o[0x1FD] == 0)
    {
      r5 = 0;
    }
    new_var = 0x200;
    if (o[0x1FE] == 0)
    {
      r5 = 0;
    }
    if (o[0x1FF] == 0)
    {
      r5 = 0;
    }
    if (o[new_var] == 0)
    {
      r5 = 0;
    }
    if (r5 != 0)
    {
      p = *((u8 **) o);
      q = p;
      q = q + 0xC8;
      ((FnCb) (*((s32 *) (q + 4))))(o + (*((s16 *) q)));
    }
    do
    {
      r1 = sub_08000222();
      t = r1;
      if (r1 < 0)
      {
        t = r1 + 7;
      }
      r2 = t >> 3;
      r2 = r1 - (r2 * 8);
      idx = r2 + 8;
    }
    while (((r6[idx] != 0) && (r5 == 0)) && (r2 != (*((s32 *) (o + 0x1DC)))));
    *((s32 *) (o + 0x1E4)) = r2;
    if ((r2 != (-1)) && (r2 != (*((s32 *) (o + 0x1DC)))))
    {
      p = *((u8 **) o);
      q = p;
      q = q + 0xD0;
      ((FnCb) (*((s32 *) (q + 4))))(o + (*((s16 *) q)));
    }
  }
}
