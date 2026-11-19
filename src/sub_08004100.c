extern s32 sub_0800026A(s32, s32);
extern void sub_08000278(void *, s32);
extern void sub_08004C30(s32);
extern void sub_0802B1B0(void *, s32);
extern s32 D_02007200;
void sub_08004100(u8 *o)
{
  u8 *p;
  u8 *q;
  u8 *pp;
  s32 r0;
  s32 r5;
  r0 = sub_0800026A(D_02007200, 3);
  if (r0 == 0)
  {
    p = *((u8 **) (o + 0x1EC));
    q = *((u8 **) (p + 0x20));
    r5 = (*((s32 *) (q + 0xC))) + 1;
    if (r5 >= (*((u8 *) ((*((void **) (q + 8))) + 0x15))))
    {
      *((s32 *) (o + 0x1E8)) = r0;
      *((s32 *) (o + 0x1E0)) = -1;
      *((s8 *) (o + 0x1F0)) = (s8) r0;
      pp = *((u8 **) o);
      pp = pp + 0xC8;
      sub_08000278(o + (*((s16 *) pp)), *((s32 *) (pp + 4)));
      return;
    }
    if (0 == sub_0800026A(r5, 3))
    {
      sub_08004C30(*((s32 *) (o + 0x1E8)));
    }
    sub_0802B1B0(*((void **) ((*((u8 **) (o + 0x1EC))) + 0x20)), r5);
  }
}

