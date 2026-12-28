extern s32 speech_asl(u16, s32);
extern u16 D_08FB3FF4[];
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
void sub_08039450(u16 *src, s16 idx, s16 sh, s16 *dst)
{
    s32 cnt;
    u16 *s = src;
    s16 *d = dst;
    u16 tbl = D_08FB3FF4[idx];
    u16 a;
    s16 rr;
    s32 six = 6;
    a = Clamp16(six - sh);
    rr = speech_asl(1, Clamp16((s16)a - 1));
    for (cnt = 12; cnt != -1; cnt--) {
        s32 q = *s++;
        s32 y;
        q = (s32)((q << 29) + 0x90000000) >> 16;
        y = (((s16)tbl * q + 0x4000) * 2 >> 16);
        y += rr;
        *d++ = Asr16((s16)y, (s16)a);
    }
}
