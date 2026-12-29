u32 getRandomNumber(void);
void sub_0801A098(u8 *o, u8 flag)
{
  u8 *base = *((u8 **) (o + 4));
  u8 *d = base + 0xC8;
  u32 n;
  u32 v;
  u32 m;
  u16 t;
  u32 mask;
  {
    u32 x = d[0];
    u32 y = (d[1] << 8) | x;
    u32 z = (d[2] << 16) | y;
    n = ((u32)d[3] << 24) | z;
  }
  if (n != 0)
  {
    u8 *p = base + (n + 0xFE000000);
    s32 *src = *((s32 **) ((*((u8 **) (o + 0xC))) + 8));
    s32 *dst = (s32 *) (base + ((*((s32 *) (p + 8))) + 0xFE000000));
    while (src[0] != 0)
    {
      dst[1] = src[1];
      if (flag != 0) dst[2] = src[2]; else dst[2] = flag;
      src += 3;
      dst += 3;
    }
  }
  if (o[0x27] == 0) v = getRandomNumber(); else v = 0xB134;
  d[4] = v;
  d[5] = v >> 8;
  { u32 w = v >> 16; mask = 0xFF; d[6] = w; }
  d[7] = v >> 24;
  m = 0;
  if (flag != 0) m = *((u32 *) (o + 0x18));
  d[8] = (u8) (m & mask);
  d[9] = (u8) ((m >> 8) & mask);
  d[10] = (u8) ((m >> 16) & mask);
  d[11] = m >> 24;
  t = *((u16 *) (o + 0x1C));
  d[0xC] = (u8) (mask & t);
  d[0xD] = t >> 8;
  v = *((u32 *) 0x02000F08);
  t = (u16) v;
  d[0xE] = (u8) (mask & t);
  d[0xF] = t >> 8;
  t = *((u16 *) (o + 0x20));
  d[0x10] = (u8) (mask & t);
  d[0x11] = t >> 8;
  t = *((u16 *) (o + 0x22));
  d[0x12] = (u8) (mask & t);
  d[0x13] = t >> 8;
  d[0x16] = o[0x26];
  t = *((u16 *) (o + 0x24));
  mask &= t;
  d[0x14] = (u8) mask;
  d[0x15] = t >> 8;
  d[0x17] = o[0x27];
}
