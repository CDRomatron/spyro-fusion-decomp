extern u8 D_02006890[];
extern s32 D_0805F044[];
extern s32 D_0805F068[];
s32 sub_08001CE0(u32);
void sub_08016298(u8 *, s32);
void sub_08016274(u8 *, s32);
void sub_0802B0DC(u8 *, s32, s32);
void sub_08026F20(u8 *o)
{
  s32 *new_var;
  s32 i;
  s32 j;
  u32 t;
  s32 *p044;
  j = 0x22C;
  t = ((*((s32 *) (o + j))) - sub_08001CE0((u32) D_02006890)) & 3;
  if (t & 2)
  {
    sub_08016298(o + 0x258, 1);
    sub_08016274(o + 0x258, 1);
    sub_08016298(o + 0x1EC, 1);
    sub_08016274(o + 0x1EC, 1);
    sub_08016298(o + 0x294, 1);
    sub_08016274(o + 0x294, 1);
  }
  i = 0;
  p044 = D_0805F044;
  new_var = (s32 *) (o + 0x2D0);
  {
    s32 *src = p044;
    s32 *dst = new_var;
    s32 *alt = D_0805F068;
    s32 *q;
    do
    {
      dst[0] = src[0];
      if (i <= 5)
      {
        dst[9] = alt[0];
      }
      q = dst + 1;
      j = i + 1;
      dst[1] = src[1];
      if (j <= 5)
      {
        q[9] = alt[1];
      }
      q = dst + 2;
      j = i + 2;
      dst[2] = src[2];
      if (j <= 5)
      {
        q[9] = alt[2];
      }
      src += 3;
      dst += 3;
      alt += 3;
      i += 3;
    }
    while (i <= 8);
  }
  sub_0802B0DC(o + 0x258, p044[0], 0);
  sub_0802B0DC(o + 0x1EC, D_0805F068[0], 0);
}

