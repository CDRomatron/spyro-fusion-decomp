u8 sub_08001F7C(s32, s32);
extern s32 D_0803CA8C[16];

#define BIT(n) do { s32 k = i + (n); if (sub_08001F7C(arg0, t[n])) bits |= 1 << k; } while (0)

s32 sub_08007198(s32 arg0) {
    s32 k;
    s32 bits = 0;
    s32 i = 0;
    s32 *t = D_0803CA8C;
loop:
    BIT(0); BIT(1); BIT(2); BIT(3);
    t += 4;
    i += 4;
    if (i <= 15) goto loop;
    return bits;
}
