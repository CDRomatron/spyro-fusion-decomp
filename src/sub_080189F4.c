void sub_08018B50(u8 *, s32);
inline int inline_fn(s32 arg0, s32 arg1)
{
  return arg0 + arg1;
}

void sub_080189F4(u8 *arg0, s32 *arg1)
{
  s32 *p4 = *((s32 **) (arg0 + 0x30));
  s32 r3 = p4[1];
  s32 v = *arg1;
  s32 t = v >> 8;
  s32 r1;
  s32 r0;
  s32 i;
  if (t < 0)
  {
    t += 0xF;
  }
  r3 = r3 - (t >> 4);
  if (r3 < 0)
  {
    r3 = 0;
  }
  t = ((*((s32 *) (arg0 + 0x20))) - ((v + ((s32) (((u32) v) >> 0x1F))) >> 1)) >> 8;
  if (t < 0)
  {
    t += 0xF;
  }
  r1 = (t >> 4) - ((r3 + ((s32) (((u32) r3) >> 0x1F))) >> 1);
  *((s32 *) (arg0 + 0x54)) = r1;
  r0 = r1;
  if (r0 < 0)
  {
    r0 = 0;
  }
  *((s32 *) (arg0 + 0x54)) = r0;
  r1 = p4[1];
  r0 = r0 - 1;
  r1 = inline_fn(r0, r1);
  *((s32 *) (arg0 + 0x58)) = r1;
  if ((*((u8 *) (arg0 + 0x34))) == 0)
  {
    s32 r2 = ((s32 *) (*((s32 **) (arg0 + 0x40))))[1];
    r0 = r2 - 1;
    if (r1 > r0)
    {
      *((s32 *) (arg0 + 0x58)) = r0;
      *((s32 *) (arg0 + 0x54)) = r2 - p4[1];
    }
  }
  i = *((s32 *) (arg0 + 0x54));
  while (i <= (*((s32 *) (arg0 + 0x58))))
  {
    sub_08018B50(arg0, i);
    i++;
  }

}

