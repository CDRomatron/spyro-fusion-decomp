extern s16 D_08FB4004[];

void sub_08039F10(u8 *arg0, s16 arg1, u16 arg2, u16 *arg3, s16 *arg4) {
    u16 *w = arg3;
    u16 v;
    s16 mult;
    s32 *q, *p;
    s32 i;

    if ((u16)(arg1 - 40) > 80)
        v = *(u16 *)(arg0 + 0x252);
    else
        v = arg1;
    *(u16 *)(arg0 + 0x252) = v;
    mult = D_08FB4004[(s16)arg2];
    for (i = 0; i < 40; i++) {
        arg4[i] = (s16)(((arg4[i - (s16)v] * mult + 0x4000) * 2) >> 16) + w[i];
    }
    q = (s32 *)(arg4 - 0x78);
    p = (s32 *)(arg4 - 0x50);
    for (i = 0; i < 15; i++) {
        *q++ = *p++; *q++ = *p++; *q++ = *p++; *q++ = *p++;
    }
}
