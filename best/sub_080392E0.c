typedef void (*Fn5)(void *, u16 *, s32, s32, s32);
extern void sub_08039120(s32, u16 *);
extern void sub_08039248(u16 *);
void sub_080392E0(u8 *o, s32 a1, s32 a2, s32 a3) {
    u16 tmp[8];
    s32 i;
    s16 idx = *(s16 *)(o + 0x250);
    u16 *p0 = (u16 *)(o + 0x230 + idx * 16);
    u16 v = *(u16 *)(o + 0x250) ^ 1;
    u16 *p1;
    u16 *pA, *pB, *dst;
    *(u16 *)(o + 0x250) = v;
    p1 = (u16 *)(o + 0x230 + ((s32)(v << 16) >> 12));
    sub_08039120(a1, p0);
    pA = p1; pB = p0; dst = tmp; i = 7;
    do {
        s32 r0 = *pA << 16;
        *dst = (r0 >> 18) + ((s32)(*pB << 16) >> 18) + (r0 >> 17);
        i--; dst++; pA++; pB++;
    } while (i >= 0);
    sub_08039248(tmp);
    ((Fn5)(*(Fn5 *)(o + 0x788)))(o, tmp, 0xD, a2, a3);
    pA = p1; pB = p0; dst = tmp; i = 7;
    do {
        *dst = ((s32)(*pA << 16) >> 17) + ((s32)(*pB << 16) >> 17);
        i--; dst++; pA++; pB++;
    } while (i >= 0);
    sub_08039248(tmp);
    ((Fn5)(*(Fn5 *)(o + 0x788)))(o, tmp, 0xE, a2 + 0x1A, a3 + 0xD);
    pA = p1; pB = p0; dst = tmp; i = 7;
    do {
        s32 r1 = *pB << 16;
        *dst = ((s32)(*pA << 16) >> 18) + (r1 >> 18) + (r1 >> 17);
        i--; dst++; pA++; pB++;
    } while (i >= 0);
    sub_08039248(tmp);
    ((Fn5)(*(Fn5 *)(o + 0x788)))(o, tmp, 0xD, a2 + 0x36, a3 + 0x1B);
    pA = p0; dst = tmp; i = 7;
    do {
        *dst = *pA;
        i--; dst++; pA++;
    } while (i >= 0);
    sub_08039248(tmp);
    ((Fn5)(*(Fn5 *)(o + 0x788)))(o, tmp, 0x78, a2 + 0x50, a3 + 0x28);
}
