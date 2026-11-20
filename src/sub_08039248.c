void sub_08039248(u16 *arg0)
{
  s32 k0;
  s32 k1;
  s32 k2;
  s32 i;
  s32 v;
  s32 t;
  u16 *new_var;
  s32 w;
  u16 *p;
  u16 a;
  u16 raw;
  p = arg0;
  k0 = 0xFFFF8000;
  k1 = 0x2B32;
  k2 = 0x4E65;
  i = 7;
  do
  {
    raw = *p;
    v = (s16) (*(new_var = p));
    if (v < 0)
    {
      if (v != k0)
      {
        a = -raw;
      }
      else
      {
        a = 0x7FFF;
      }
      t = (s16) a;
      if (t <= k1)
      {
        *p = -(t * 2);
      }
      else
        if (t <= k2)
      {
        *p = -(t + 0x2B33);
      }
      else
      {
        *p = -((((s32) (a << 16)) >> 18) + (0xCC << 7));
      }
    }
    else
    {
      w = (s32) ((*((volatile u16 *) p)) << 16);
      t = w >> 16;
      if (t <= k1)
      {
        *p = t * 2;
      }
      else
        if (t <= k2)
      {
        *p = t + 0x2B33;
      }
      else
      {
        *p = (w >> 18) + (0xCC << 7);
      }
    }
    i--;
    p++;
  }
  while (i >= 0);
}

