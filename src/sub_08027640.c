extern s32 sub_08000222();
extern s32 sub_0800026A();
extern s32 sub_080017B4();
extern s32 *sub_08001898();
void sub_08027640(u8 *arg0, u8 *arg1)
{
  s8 flag;
  switch (*((s32 *) (arg0 + 0x22C)))
  {
    case 0:
      flag = sub_08001898(arg1)[1] > 0;
      break;
    case 1:
      flag = ((u32) sub_08001898(arg1)[0]) >> 31;
      break;
    case 2:
      flag = ((u32) sub_08001898(arg1)[1]) >> 31;
      break;
    case 3:
      flag = sub_08001898(arg1)[0] > 0;
      break;
    default:
      flag = 0;
      break;
  }

  if (flag != 0)
  {
    s32 *other = (s32 *) (arg1 + 0x178);
    s32 dx, dy;
    s32 *p;
    dx = *(s32 *)(arg0 + 0x1E4);
    dx -= other[0];
    dy = *(s32 *)(arg0 + 0x1E8) - other[1];
    p = sub_08001898(arg1);
    if (dx < 0)
      dx += 0xF;
    p[0] = dx >> 4;
    p = sub_08001898(arg1);
    {
      s32 x = dy;
      if (x < 0)
        x += 0xF;
      p[1] = x >> 4;
    }
    if (((*sub_08001898(arg1)) == 0) && ((*((u8 *) (arg0 + 0x255))) == 0))
    {
      s32 *q = sub_08001898(arg1);
      s32 rnd = sub_08000222();
      s32 x = q[0] - 0xC8;
      q[0] = x + sub_0800026A(rnd, 0x190);
    }
    if (((*((s32 *) (arg0 + 0x238))) & 0xFFFF0) == 0x3C0)
      sub_080017B4(arg1, 0x500);
    else
      sub_080017B4(arg1, 0x500);
  }
}
