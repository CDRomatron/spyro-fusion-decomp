/* identical to sub_0802ED7C (matched), with its names changed by decompdecomp */
/* identical to sub_08F6D1D0 (matched), with its names changed by decompdecomp */
void sub_08F8F24C(s32, s32, s32);
void sub_08F8EFFC(u8 *o)
{
  s32 i = 0;
  s32 n;
  u8 *p;
  n = *((s32 *) (o + 0x618));
  if (i >= n)
  {
    return;
  }
  p = o + 0x18;
  loop:
  sub_08F8F24C(*((s32 *) (p + 4)), *((s32 *) (p + 0)), *((s32 *) (p + 8)));

  p += 0xC;
 do { i++; n = *((s32 *) (o + 0x618)); if (i < n) { goto loop; } } while (0);
}
