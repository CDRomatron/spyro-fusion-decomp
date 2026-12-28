extern s32 sub_0800025C(s32, s32);
u16 sub_08008EC0(u16 arg0)
{
  s32 r = arg0 & 0x1F;
  s32 g = (arg0 & 0x3E0) >> 5;
  s32 b = (arg0 & 0x7F00) >> 10;
  s32 v;
  s32 t;
  s32 t2;
  s32 rr;
  v = sub_0800025C((r + g) + b, 3);
  r = v;
  t = v;
  if (v < 0) t = v + 7;
  rr = v + (t >> 3);
  t2 = v;
  if (v < 0) t2 = v + 3;
  g = r + (t2 >> 2);
  b = r;
  if (rr > 0x1F) rr = 0x1F;
  if (g > 0x1F) g = 0x1F;
  return (u16) ((b << 0xA) | (g << 5) | rr);
}
