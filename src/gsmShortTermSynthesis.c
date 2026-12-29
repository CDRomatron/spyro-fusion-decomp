typedef void (*Fn5)(void *, u16 *, s32, s32, s32);
extern void gsmDecodeLogAreaRatios(s32, u16 *);
extern void sub_08039248(u16 *);

/**
 * Performs a GSM short-term synthesis step: derives filter coefficients, combines
 * previous/current coefficient buffers into temporary vectors, and emits output
 * blocks through the state callback.
 */
void gsmShortTermSynthesis(u8 *state, s32 larc, s32 x, s32 y)
{
  u16 tmp[8];
  u16 *p1;
  u16 *p0;
  s16 *idx;
  s32 d3;
  unsigned int new_var;
  s32 d6;
  s32 d2;
  s32 d5;
  s32 d4;
  s32 d7;
  idx = (s16 *) (state + 0x250);
  p0 = (u16 *) ((state + 0x230) + ((*idx) * 16));
  p1 = (u16 *) ((state + 0x230) + ((*idx ^= 1) * 16));
  gsmDecodeLogAreaRatios(larc, p0);
  {
    u16 *pA = p1;
    u16 *pB = p0;
    u16 *dst = tmp;
    s32 i = 7;
    do
    {
      s32 r0 = (*pA) << 16;
      *dst = ((r0 >> 18) + (((s32) ((*pB) << 16)) >> 18)) + (r0 >> 17);
      i--;
      dst++;
      pA++;
      pB++;
    }
    while (i >= 0);
  }
  sub_08039248(tmp);
  ((Fn5) (*((Fn5 *) (state + 0x788))))(state, tmp, 0xD, x, y);
  {
    u16 *pA = p1;
    u16 *pB = p0;
    u16 *dst = tmp;
    s32 i;
    d2 = x + 0x1A;
    d4 = y + 0xD;
    d3 = x + 0x36;
    d5 = y + 0x1B;
    d6 = x + 0x50;
    d7 = y + 0x28;
    i = 7;
    do
    {
      *dst = (((s32) ((*pA) << 16)) >> 17) + (((s32) ((*pB) << 16)) >> 17);
      i--;
      pA++;
      pB++;
      dst++;
    }
    while (i >= 0);
  }
  sub_08039248(tmp);
  ((Fn5) (*((Fn5 *) (state + 0x788))))(state, tmp, 0xE, d2, d4);
  {
    u16 *pA = p1;
    u16 *pB = p0;
    u16 *dst = tmp;
    s32 i = 7;
    do
    {
      s32 a = ((s32) ((*pA) << 16)) >> 18;
      s32 r1 = (*pB) << 16;
      new_var = r1 >> 18;
      *dst = (a + new_var) + (r1 >> 17);
      i--;
      pA++;
      pB++;
      dst++;
    }
    while (i >= 0);
  }
  sub_08039248(tmp);
  ((Fn5) (*((Fn5 *) (state + 0x788))))(state, tmp, 0xD, d3, d5);
  {
    u16 *pA = p0;
    u16 *dst = tmp;
    s32 i = 7;
    do
    {
      *dst = *pA;
      i--;
      dst++;
      pA++;
    }
    while (i >= 0);
  }
  sub_08039248(tmp);
  ((Fn5) (*((Fn5 *) (state + 0x788))))(state, tmp, 0x78, d6, d7);
}
