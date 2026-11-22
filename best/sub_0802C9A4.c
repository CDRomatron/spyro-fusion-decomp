typedef struct { s32 a; s32 b; } Pair;
extern s32 sub_0802512C(void *);
extern s32 sub_08025140(void *);

void *sub_0802C9A4(u8 *arg0) {
    s32 temp_r10, temp_r1, temp_r2_2, temp_r4, temp_r4_2, temp_r4_3, temp_r5, var_r1, var_r1_2, u1, u2;
    u8 *temp_r2, *p1;
    s32 *outp;
    u8 **pf;
    volatile Pair pv;

    temp_r2 = arg0 + 0x170;
    u1 = *(u8 *)(temp_r2 + 4);
    temp_r5 = (*(s16 *)temp_r2 << 8) + (u1 << 7);
    u2 = *(u8 *)(temp_r2 + 5);
    temp_r10 = (*(s16 *)(temp_r2 + 2) << 8) + (u2 << 7);
    outp = (s32 *)(arg0 + 0x268);
    temp_r4 = *(s32 *)(arg0 + 0x178);
    temp_r4_2 = temp_r4 - sub_08025140(*(void **)0x02006F84);
    pf = (u8 **)(arg0 + 0x1C0);
    var_r1 = temp_r4_2 - temp_r5;
    p1 = *pf;
    if (*(u8 *)(p1 + 0x28) != 0) var_r1 = temp_r4_2 + temp_r5;
    *outp = var_r1;
    temp_r4_3 = *(s32 *)(arg0 + 0x17C);
    temp_r2_2 = temp_r4_3 - sub_0802512C(*(void **)0x02006F84);
    var_r1_2 = temp_r2_2 - temp_r10;
    p1 = *pf;
    if (*(u8 *)(p1 + 0x29) != 0) var_r1_2 = temp_r2_2 + temp_r10;
    *(s32 *)(arg0 + 0x26C) = var_r1_2;
    *outp = *outp >> 8;
    *(s32 *)(arg0 + 0x26C) = *(s32 *)(arg0 + 0x26C) >> 8;
    pv = *(Pair *)((u8 *)*(void **)0x02006F84 + 8);
    temp_r1 = pv.b;
    *outp = (*outp * temp_r1) >> 8;
    *(s32 *)(arg0 + 0x26C) = (*(s32 *)(arg0 + 0x26C) * temp_r1) >> 8;
    return arg0 + 0x268;
}
