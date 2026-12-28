/* identical to sub_08F6F798 (matched), with its names changed by decompdecomp */
struct Dst
{
  u8 *p0;
  u8 *p4;
  s32 x8;
  s32 xC;
  s32 x10;
  s32 x14;
  u8 *x18;
  s32 x1C;
  s32 x20;
  u32 g0 : 14;
  u32 g1 : 2;
  u32 g2 : 14;
  u32 g3 : 2;
  s16 x28;
};
void sub_08F91130(struct Dst *d, u8 *s)
{
  u32 w;
  u8 c;
  s32 t;
  d->x18 = s + 0x208;
  *((s32 *) (&((u8 *) d)[0x24])) = 0x1000;
  d->x28 = 0;
  w = *((u32 *) (s + 4));
  d->g1 = (w & 0xC000) >> 14;
  d->g3 = w >> 30;
  d->x8 = s[2];
  c = s[0];
  t = 0x100;
  if (c != 0)
  {
    t = c;
  }
  d->x10 = t;
  d->xC = t / 32;
  d->x14 = s[1] * d->xC;
  d->p0 = s + 8;
  d->p4 = s + 0x108;
}
