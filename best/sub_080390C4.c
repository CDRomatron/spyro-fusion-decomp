static inline s16 Asr16(s16 x, s32 n) {
    if (n > 15) return x < 0 ? -1 : 0;
    if (n <= -16) return 0;
    if (n < 0) return x << -n;
    return x >> n;
}

s16 sub_080390C4(s16 x, s32 n) {
    if (n > 15) return 0;
    if (n <= -16) return x < 0 ? -1 : 0;
    if (n < 0) return Asr16(x, -n);
    return x << n;
}
