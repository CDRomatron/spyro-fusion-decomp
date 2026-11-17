s32 sub_08014BE8(s32, s32, s32, s32);
s32 sub_08014E08(s32);
s32 sub_08014E0C(void);
s32 sub_08014F20(void);

static inline void sClamp(s32 *p, s32 hi, s32 lo)
{
  s32 v;
  s32 t;
  v = *p;
  t = hi;
  if (v > t)
  {
    *p = t;
  }
  else
  {
    t = lo;
    if (v < t)
    {
      *p = t;
    }
  }
}

void sub_08001684(u8 *arg0)
{
  s32 r4;
  s32 r5;
  s32 r;
  r4 = sub_08014F20();
  r5 = sub_08014E0C();
  r = sub_08014BE8(r4, r5, sub_08014E08(r4), 0);
  switch (r)
  {
  case 0:
    sClamp((s32 *)(arg0 + 0x1E0), 0x12C, -0x12C);
    sClamp((s32 *)(arg0 + 0x1E4), 0x12C, -0x12C);
    break;
  case 1:
    sClamp((s32 *)(arg0 + 0x1E0), 0x12C, -0x12C);
    sClamp((s32 *)(arg0 + 0x1E4), 0x12C, -0x12C);
    break;
  case 2:
    sClamp((s32 *)(arg0 + 0x1E0), 0x1C2, -0x1C2);
    sClamp((s32 *)(arg0 + 0x1E4), 0x1C2, -0x1C2);
    break;
  default:
    sClamp((s32 *)(arg0 + 0x1E0), 0x28A, -0x28A);
    sClamp((s32 *)(arg0 + 0x1E4), 0x28A, -0x28A);
    break;
  }
}
