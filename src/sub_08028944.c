void sub_08028E1C(void);
s32 sub_08031410(void);
void sub_08031418(void);
void *sub_08028944(u8 *o)
{
  u8 *p1;
  u8 *p2;
  u8 *p3;
  u8 *p4;
  u8 *p5;
  u8 *p6;
  s32 hi;
  s32 lo;
  unsigned long long mask;
  sub_08028E1C();
  *((u32 *) (o + 0)) = 0x02004E88;
  *((u32 *) (o + 0x40)) = 0;
  *((u32 *) (o + 0x44)) = 0;
  *((u32 *) (o + 0x50)) = 0;
  p1 = (u8 *) sub_08031410();
  hi = *((s32 *) (p1 + 4));
  lo = *((s32 *) (p1 + 0));
  *((s32 *) (o + 0x48)) = lo;
  *((s32 *) (o + 0x4C)) = hi;
  p2 = (u8 *) sub_08031410();
  p2[0] |= 4;
  p3 = (u8 *) sub_08031410();
  p3[1] |= 8;
  p4 = (u8 *) sub_08031410();
  p4[1] |= 0x10;
  p5 = (u8 *) sub_08031410();
  mask = -0x20;
  p5[2] = (p5[2] & mask) | 0xF;
  p6 = (u8 *) sub_08031410();
  p6[3] = (p6[3] & mask) | 0xF;
  sub_08031418();
  return o;
}

