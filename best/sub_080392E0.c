/* machine draft (m2c) for agbcc -mthumb-interwork -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK sub_08000284(void *, u16 *, s32, s32, s32); /* extern */
M2C_UNK sub_08039120(s32, u16 *);                   /* extern */
M2C_UNK sub_08039248(u16 *);                        /* extern */

void sub_080392E0(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    u16 sp4;
    u16 *sp14;
    s32 sp18;
    s32 sp1C;
    s32 sp20;
    s32 sp24;
    s16 temp_r1_2;
    s32 temp_r0;
    s32 temp_r1_4;
    s32 temp_r1_5;
    s32 temp_r4;
    s32 var_r3_4;
    s32 var_r5_2;
    s32 var_r6;
    s32 var_r6_2;
    u16 *temp_r1;
    u16 *temp_r1_3;
    u16 *var_r1;
    u16 *var_r2;
    u16 *var_r2_2;
    u16 *var_r3;
    u16 *var_r3_2;
    u16 *var_r3_3;
    u16 *var_r4;
    u16 *var_r4_2;
    u16 *var_r4_3;
    u16 *var_r5;
    u16 *var_r5_3;

    temp_r1 = arg0 + ((M2C_FIELD(arg0, s16 *, 0x250) * 0x10) + 0x230);
    sp14 = temp_r1;
    temp_r1_2 = (u16) M2C_FIELD(arg0, s16 *, 0x250) ^ 1;
    M2C_FIELD(arg0, s16 *, 0x250) = temp_r1_2;
    temp_r1_3 = ((s32) (temp_r1_2 << 0x10) >> 0xC) + 0x230 + arg0;
    sub_08039120(arg1, temp_r1);
    var_r5 = temp_r1_3;
    var_r4 = sp14;
    var_r3 = &sp4;
    var_r6 = 7;
    do {
        temp_r0 = *var_r5 << 0x10;
        *var_r3 = (temp_r0 >> 0x12) + ((s32) (*var_r4 << 0x10) >> 0x12) + (temp_r0 >> 0x11);
        var_r6 -= 1;
        var_r3 += 2;
        var_r5 += 2;
        var_r4 += 2;
    } while (var_r6 >= 0);
    sub_08039248(&sp4);
    sub_08000284(arg0, &sp4, 0xD, arg2, arg3);
    var_r4_2 = temp_r1_3;
    var_r3_2 = sp14;
    var_r2 = &sp4;
    sp20 = arg2 + 0x1A;
    temp_r1_4 = arg2 + 0x36;
    sp18 = temp_r1_4;
    sp24 = arg3 + 0x1B;
    sp1C = temp_r1_4 + 0x1A;
    var_r5_2 = 7;
    do {
        *var_r2 = ((s32) (*var_r4_2 << 0x10) >> 0x11) + ((s32) (*var_r3_2 << 0x10) >> 0x11);
        var_r5_2 -= 1;
        var_r4_2 += 2;
        var_r3_2 += 2;
        var_r2 += 2;
    } while (var_r5_2 >= 0);
    sub_08039248(&sp4);
    sub_08000284(arg0, &sp4, 0xE, sp20, arg3 + 0xD);
    var_r5_3 = temp_r1_3;
    var_r4_3 = sp14;
    var_r3_3 = &sp4;
    var_r6_2 = 7;
    do {
        temp_r1_5 = *var_r4_3 << 0x10;
        *var_r3_3 = ((s32) (*var_r5_3 << 0x10) >> 0x12) + (temp_r1_5 >> 0x12) + (temp_r1_5 >> 0x11);
        var_r6_2 -= 1;
        var_r5_3 += 2;
        var_r4_3 += 2;
        var_r3_3 += 2;
    } while (var_r6_2 >= 0);
    sub_08039248(&sp4);
    sub_08000284(arg0, &sp4, 0xD, sp18, sp24);
    var_r1 = sp14;
    var_r2_2 = &sp4;
    var_r3_4 = 7;
    do {
        *var_r2_2 = *var_r1;
        var_r3_4 -= 1;
        var_r2_2 += 2;
        var_r1 += 2;
    } while (var_r3_4 >= 0);
    sub_08039248(&sp4);
    temp_r4 = M2C_FIELD(arg0, s32 *, 0x788);
    sub_08000284(arg0, &sp4, 0x78, sp1C, arg3 + 0x28);
}
