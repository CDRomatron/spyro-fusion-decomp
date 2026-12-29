void gsmRpeDequantize(u16 *a, s16 b, s16 c, u16 *d);
inline static void Norm(s16 value, s16 *expOut, s16 *mantOut)
{
  s16 exp;
  s16 mant;
  exp = 0;
  if (value > 15)
    exp = (value >> 3) - 1;
  mant = value - (exp << 3);
  if (mant == 0)
  {
    exp = -4;
    mant = 7;
  }
  else
  {
    while (mant <= 7)
    {
      mant = (mant << 1) | 1;
      exp--;
    }

    mant -= 8;
  }
  *expOut = exp;
  *mantOut = mant;
}

inline static void Fill(s16 phase, u16 *src, u16 *dst)
{
  s32 count = 13;
  switch (phase)
  {
    case 3:
      *(dst++) = 0;
    case 2:
      do
    {
      *(dst++) = 0;
      case 1:
        *(dst++) = 0;
      case 0:
        *(dst++) = *(src++);
    }
    while ((--count) != 0);
  }
  while (++phase <= 3)
  {
    *(dst++) = 0;
  }
}

/**
 * Decodes one GSM RPE subframe contribution: normalizes xmaxc into exponent and
 * mantissa, inverse-quantizes the APCM samples, and places them on the grid
 * phase into the excitation buffer.
 */
void gsmRpeDequantizeAndPosition(s32 unused, s16 xmaxc, u16 gridPhase, u16 *samples, u16 *excitation)
{
  s16 exp;
  s16 mant;
  Norm(xmaxc, &exp, &mant);
  gsmRpeDequantize(samples, mant, exp, samples);
  Fill(gridPhase, samples, excitation);
}
