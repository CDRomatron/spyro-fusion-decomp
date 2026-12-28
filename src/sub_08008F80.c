extern s32 sub_0800025C(s32, s32);
u16 sub_08008F80(u16 arg0)
{
  s32 r, g, b;
  s32 t;
  s32 t2;
  r = arg0 & 0x1F;
  g = (arg0 & 0x3E0) >> 5;
  b = (arg0 & 0x7F00) >> 10;
  b = sub_0800025C((r + g) + b, 3);
  g = b / 2;
  t = b;
  if (b < 0) t = b + 3;
  b = b + (t >> 2);
  t2 = g;
  if (g < 0) t2 = g + 3;
  g = g + (t2 >> 2);
  if (b > 0x1F) b = 0x1F;
  if (g > 0x1F) g = 0x1F;
  return (u16) ((g << 5) | b);
}
