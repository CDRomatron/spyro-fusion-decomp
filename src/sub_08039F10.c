extern s16 D_08FB4004[];

void sub_08039F10(u8 *arg0, s16 arg1, u16 arg2, u16 *arg3, s16 *arg4) {
    u16 v;
    s32 mult;
    s32 *d, *s, *p, *q;
    s32 i;
    s16 *temp2;
    s16 *tp;

    if ((u16)(arg1 - 40) > 80)
        v = *(u16 *)(arg0 + 0x252);
    else
        v = arg1;
    *(u16 *)(arg0 + 0x252) = v;
    temp2 = D_08FB4004;
    tp = &temp2[(s16)arg2];
    q = (s32 *)(arg4 - 0x78);
    p = (s32 *)(arg4 - 0x50);
    mult = *tp;
    for (i = 0; i < 40; i++) {
        s32 temp = (s16)((arg4[i - (s16)v] * mult + 0x4000) * 2 >> 16);
        s16 *o = &arg4[i];
        *o = temp + arg3[i];
    }
    d = q;
    s = p;
    for (i = 0; i < 15; i++) {
        *d++ = *s++; *d++ = *s++; *d++ = *s++; *d++ = *s++;
    }
}
