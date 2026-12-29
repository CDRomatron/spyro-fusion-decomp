extern s32 speech_asl(u16, s32);
extern u16 gGsmRpeFacTable[];
static inline s16 Clamp16(s32 v)
{
    return v >= -0x8000 ? (s16)(v > 0x7FFF ? 0x7FFF : v) : -0x8000;
}
static inline s16 Asr16(s16 x, s32 n)
{
    if (n > 15) return x < 0 ? -1 : 0;
    if (n <= -16) return 0;
    if (n < 0) return x << -n;
    return x >> n;
}
/**
 * Inverse-quantizes 13 GSM RPE/APCM samples using the mantissa table index and exponent, writing
 * the dequantized values to dst.
 */
void gsmRpeDequantize(u16 *src, s16 mantissaIdx, s16 exponent, s16 *dst)
{
    s32 sampleIdx;
    u16 *samplePtr = src;
    s16 *outPtr = dst;
    u16 fac = gGsmRpeFacTable[mantissaIdx];
    u16 shiftAmount;
    s16 rounding;
    s32 six = 6;
    shiftAmount = Clamp16(six - exponent);
    rounding = speech_asl(1, Clamp16((s16)shiftAmount - 1));
    for (sampleIdx = 12; sampleIdx != -1; sampleIdx--) {
        s32 apcm = *samplePtr++;
        s32 dequantized;
        apcm = (s32)((apcm << 29) + 0x90000000) >> 16;
        dequantized = (((s16)fac * apcm + 0x4000) * 2 >> 16);
        dequantized += rounding;
        *outPtr++ = Asr16((s16)dequantized, (s16)shiftAmount);
    }
}
