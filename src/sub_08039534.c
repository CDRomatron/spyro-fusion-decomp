void sub_08039450(u16 *a, s16 b, s16 c, u16 *d);
inline static void Norm(s16 v, s16 *pe, s16 *pm)
{
  s16 e;
  s16 m;
  e = 0;
  if (v > 15)
    e = (v >> 3) - 1;
  m = v - (e << 3);
  if (m == 0)
  {
    e = -4;
    m = 7;
  }
  else
  {
    while (m <= 7)
    {
      m = (m << 1) | 1;
      e--;
    }

    m -= 8;
  }
  *pe = e;
  *pm = m;
}

inline static void Fill(s16 i, u16 *s, u16 *d)
{
  s32 count = 13;
  switch (i)
  {
    case 3:
      *(d++) = 0;
    case 2:
      do
    {
      *(d++) = 0;
      case 1:
        *(d++) = 0;
      case 0:
        *(d++) = *(s++);
    }
    while ((--count) != 0);
  }
  while (++i <= 3)
  {
    *(d++) = 0;
  }
}

void sub_08039534(s32 unused, s16 v, u16 phase, u16 *buf, u16 *dst)
{
  s16 e;
  s16 m;
  Norm(v, &e, &m);
  sub_08039450(buf, m, e, buf);
  Fill(phase, buf, dst);
}
