extern u16 sub_08F8F254(s32);
extern s32 mpDivide(s32, u16);
extern s32 *mpPaddleGetTimers(u8 *);
extern s32 sub_08F90C48(u8 *);
typedef struct { s32 x, y; } Pt;

/**
 * Updates a multiplayer paddle's velocity from d-pad input, applies friction/acceleration,
 * and clamps the resulting speed to the current maximum.
 */
void updateMpPaddleVelocity(u8 *arg0, u8 *arg1) {
    register s32 var_r4, var_r4_2;
    s32 temp_r0, temp_r0_2, temp_r0_3, temp_r1_2, temp_r1_3;
    s32 temp_r4, temp_r4_2, temp_r5, var_r1, var_r1_2;
    s32 flags, flags2, k;
    u8 keys;
    Pt v;
    temp_r4 = *(s32 *)(arg0 + 0xC);
    temp_r0 = mpDivide(-temp_r4, 0x3C);
    do { if (temp_r4 != 0) { var_r1 = temp_r0 - 1; if (temp_r4 < 0) var_r1 = temp_r0 + 1; } else { var_r1 = temp_r0; }
    v.x = var_r1;
    temp_r4_2 = *(s32 *)(arg0 + 0x10);
    temp_r0_2 = mpDivide(-temp_r4_2, 0x3C);
    if (temp_r4_2 != 0) { var_r1_2 = temp_r0_2 - 1; if (temp_r4_2 < 0) var_r1_2 = temp_r0_2 + 1; } else { var_r1_2 = temp_r0_2; }
    v.y = var_r1_2;
    flags = *mpPaddleGetTimers(arg0) & 0x1FFFE;
    var_r4 = 0x10;
    if (flags) var_r4 = 0x40;
    if (sub_08F90C48(arg0) == 1) var_r4 = (var_r4 * 0x180) >> 8; } while (0);
    if (!(mpPaddleGetTimers(arg0)[1] & 0x1FFFE)) {
        if (*arg1 & 0x40) v.y -= var_r4;
        if (*arg1 & 0x80) v.y += var_r4;
        if (*arg1 & 0x20) v.x -= var_r4;
        if (*arg1 & 0x10) v.x += var_r4;
    }
    temp_r1_2 = *(s32 *)(arg0 + 0xC) + v.x;
    *(s32 *)(arg0 + 0xC) = temp_r1_2;
    temp_r0_3 = *(s32 *)(arg0 + 0x10) + v.y;
    *(s32 *)(arg0 + 0x10) = temp_r0_3;
    temp_r5 = temp_r1_2 * temp_r1_2 + temp_r0_3 * temp_r0_3;
    flags2 = *mpPaddleGetTimers(arg0) & 0x1FFFE;
    var_r4_2 = 0x200;
    if (flags2) var_r4_2 = 0x400;
    if (sub_08F90C48(arg0) == 1) var_r4_2 = (var_r4_2 * 0x180) >> 8;
    if (temp_r5 > var_r4_2 * var_r4_2) {
        u16 ang;
        ang = (u16)sub_08F8F254(temp_r5);
        k = 0x10000; 
        temp_r1_3 = (mpDivide(k, ang) * var_r4_2) >> 8;
        *(s32 *)(arg0 + 0xC) = (*(s32 *)(arg0 + 0xC) * temp_r1_3) >> 8;
        *(s32 *)(arg0 + 0x10) = (*(s32 *)(arg0 + 0x10) * temp_r1_3) >> 8;
    }
}
