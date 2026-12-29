void sub_08028E1C(void);
s32 getBlendRegisters(void);
void applyBlendRegisters(void);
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
  p1 = (u8 *) getBlendRegisters();
  hi = *((s32 *) (p1 + 4));
  lo = *((s32 *) (p1 + 0));
  *((s32 *) (o + 0x48)) = lo;
  *((s32 *) (o + 0x4C)) = hi;
  p2 = (u8 *) getBlendRegisters();
  p2[0] |= 4;
  p3 = (u8 *) getBlendRegisters();
  p3[1] |= 8;
  p4 = (u8 *) getBlendRegisters();
  p4[1] |= 0x10;
  p5 = (u8 *) getBlendRegisters();
  mask = -0x20;
  p5[2] = (p5[2] & mask) | 0xF;
  p6 = (u8 *) getBlendRegisters();
  p6[3] = (p6[3] & mask) | 0xF;
  applyBlendRegisters();
  return o;
}

