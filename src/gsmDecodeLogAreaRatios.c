#define RND(v) (((((v) + 0x4000) * 2) >> 16) * 2)
#define CV(x) ((s32)((u32)(x) << 26) >> 16)
#define CVC(x, c) ((s32)(((u32)(x) << 26) + (c)) >> 16)

/**
 * Decodes 8 GSM coded log-area ratios (LARc) into decoded LAR/reflection
 * coefficient values used by the short-term synthesis filter.
 */
void gsmDecodeLogAreaRatios(u16 *larc, u16 *out)
{
  u16 val;
  u32 shifted;
  s32 term;
  val = (*larc) - 0x20;
  larc++;
  *(out++) = RND(CV(val) * 0x3333);
  val = (*larc) - 0x20;
  larc++;
  *(out++) = RND(CV(val) * 0x3333);
  val = *larc;
  larc++;
  *(out++) = RND(CVC(val, 0xB0000000u) * 0x3333);
  val = *larc;
  larc++;
  *(out++) = RND(CVC(val, 0xD4000000u) * 0x3333);
  val = *larc;
  larc++;
  *(out++) = RND(CVC(val, 0xDF440000u) * 0x4B17);
  val = *larc;
  val = val;
  larc++;
  *(out++) = RND(CVC(val, 0xEE000000u) * 0x4444);
  val = (*larc) - 4;
  shifted = (u32)val << 26;
  term = 0x02AA0000u;
  term |= shifted;
  *out = RND(((s32)term >> 16) * 0x7ADE);
  val = larc[1];
  out[1] = RND(CVC(val, 0xF8F00000u) * 0x740C);
}
