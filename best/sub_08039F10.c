extern s16 D_08FB4004[];

void sub_08039F10(u8 *arg0, u16 arg1, u16 arg2, u16 *arg3, s16 *arg4) {
    s16 v, mult;
    s32 i;
    if ((u32)(((u32)arg1 << 16) + 0xFFD80000) >> 16 > 0x50)
        v = *(u16 *)(arg0 + 0x252);
    else
        v = arg1;
    *(u16 *)(arg0 + 0x252) = v;
    mult = *(s16 *)((u8 *)D_08FB4004 + ((s32)(arg2 << 16) >> 15));
    {
        s16 *dst = arg4, *src = arg4 - v;
        i = 39;
        do {
            *dst = (s16)(((*src * mult + 0x4000) * 2) >> 16) + *arg3;
            dst++; src++; arg3++; i--;
        } while (i >= 0);
    }
    {
        s32 *p = (s32 *)((u8 *)arg4 - 0xA0);
        s32 *q = (s32 *)((u8 *)arg4 - 0xF0);
        i = 14;
        do {
            *q++ = *p++; *q++ = *p++; *q++ = *p++; *q++ = *p++;
            i--;
        } while (i >= 0);
    }
}
