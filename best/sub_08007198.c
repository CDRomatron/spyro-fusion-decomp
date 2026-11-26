u8 sub_08001F7C(s32, s32);
extern s32 D_0803CA8C[16];

s32 sub_08007198(s32 arg0) {
    s32 bits = 0;
    s32 i = 0;
    s32 k;
    s32 *t = D_0803CA8C;
loop:
    if (sub_08001F7C(arg0, t[0]))
        bits |= 1 << i;
    k = i + 1;
    if (sub_08001F7C(arg0, t[1]))
        bits |= 1 << k;
    k = i + 2;
    if (sub_08001F7C(arg0, t[2]))
        bits |= 1 << k;
    k = i + 3;
    if (sub_08001F7C(arg0, t[3]))
        bits |= 1 << k;
    t += 4;
    i += 4;
    if (i <= 15) goto loop;
    return bits;
}
