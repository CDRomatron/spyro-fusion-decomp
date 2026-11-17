/* machine draft (m2c) for agbcc -O2, tried by autopilot */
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

M2C_UNK sub_08001F00(void *);                       /* extern */
M2C_UNK sub_08007324(void *, s32);                  /* extern */
M2C_UNK sub_0800744C(void *);                       /* extern */
M2C_UNK sub_08008B5C(void *);                       /* extern */
M2C_UNK sub_08014A3C(void *);                       /* extern */
M2C_UNK sub_08014A54(void *);                       /* extern */

void sub_08014208(void *arg0) {
    s32 *temp_r1;
    s32 *temp_r1_2;
    s32 *temp_r1_3;
    s32 *temp_r1_4;
    s32 *temp_r1_5;
    s32 *temp_r1_6;
    s32 *temp_r1_7;
    s32 *var_r0;
    s32 var_r1;
    s32 var_r3;
    void *temp_r4;

    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x1E8) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 4;
    M2C_FIELD(arg0, s32 *, 0x1C8) = 1;
    M2C_FIELD(arg0, s32 *, 0x1EC) = 3;
    M2C_FIELD(arg0, s32 *, 0x1E0) = -1;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s8 *, 0x1B4) = 0;
    M2C_FIELD(arg0, s8 *, 0x1B5) = 0;
    sub_08014A54(arg0);
    sub_08014A3C(arg0);
    var_r1 = 0;
    do {
        var_r3 = 0x11;
        var_r0 = (var_r1 * 0x48) + (arg0 + 0x34) + 0x44;
loop_2:
        *var_r0 = 0;
        temp_r1 = var_r0 - 4;
        *temp_r1 = 0;
        temp_r1_2 = temp_r1 - 4;
        *temp_r1_2 = 0;
        temp_r1_3 = temp_r1_2 - 4;
        *temp_r1_3 = 0;
        temp_r1_4 = temp_r1_3 - 4;
        *temp_r1_4 = 0;
        temp_r1_5 = temp_r1_4 - 4;
        *temp_r1_5 = 0;
        temp_r1_6 = temp_r1_5 - 4;
        *temp_r1_6 = 0;
        temp_r1_7 = temp_r1_6 - 4;
        *temp_r1_7 = 0;
        *(temp_r1_7 - 4) = 0;
        var_r0 -= 0x24;
        var_r3 -= 9;
        if (var_r3 >= 0) {
            goto loop_2;
        }
        var_r1 += 1;
    } while (var_r1 <= 4);
    M2C_FIELD(arg0, s32 *, 0x34) = 1;
    M2C_FIELD(arg0, s32 *, 0x4C) = 1;
    M2C_FIELD(arg0, s32 *, 0x94) = 1;
    M2C_FIELD(arg0, s32 *, 0xDC) = 1;
    M2C_FIELD(arg0, s32 *, 0x124) = 1;
    temp_r4 = arg0 + 0x19C;
    sub_0800744C(temp_r4);
    sub_08008B5C(arg0 + 0x1AC);
    sub_08007324(temp_r4, 0x58);
    sub_08007324(temp_r4, 0x59);
    sub_08007324(temp_r4, 0x5A);
    sub_08007324(temp_r4, 0x5B);
    sub_08007324(temp_r4, 0);
    sub_08007324(temp_r4, 0x13);
    sub_08007324(temp_r4, 0x15);
    sub_08007324(temp_r4, 0x1A);
    M2C_FIELD(arg0, s8 *, 0x1B6) = 0;
    M2C_FIELD(arg0, s32 *, 0x1B8) = -1;
    M2C_FIELD(arg0, s8 *, 0x1D3) = 0;
    M2C_FIELD(arg0, s8 *, 0x1D2) = 0;
    M2C_FIELD(arg0, s8 *, 0x1D1) = 0;
    M2C_FIELD(arg0, s8 *, 0x1D0) = 0;
    M2C_FIELD(arg0, s8 *, 0x1CF) = 0;
    M2C_FIELD(arg0, s8 *, 0x1CE) = 0;
    M2C_FIELD(arg0, s8 *, 0x1CD) = 0;
    M2C_FIELD(arg0, s8 *, 0x1CC) = 0;
    M2C_FIELD(arg0, s8 *, 0x1D4) = 0;
    M2C_FIELD((arg0 + 0x1D4), s8 *, 1) = 0;
    M2C_FIELD(arg0, s8 *, 0x1D6) = 0;
    M2C_FIELD((arg0 + 0x1D6), s8 *, 1) = 0;
    M2C_FIELD(arg0, s8 *, 0x1D8) = 0;
    M2C_FIELD((arg0 + 0x1D8), s8 *, 1) = 0;
    M2C_FIELD(arg0, s8 *, 0x1DA) = 0;
    M2C_FIELD((arg0 + 0x1DA), s8 *, 1) = 0;
    M2C_FIELD(arg0, s8 *, 0x1DC) = 0;
    M2C_FIELD((arg0 + 0x1DC), s8 *, 1) = 0;
    M2C_FIELD(arg0, s8 *, 0x1DE) = 0;
    M2C_FIELD(arg0, s8 *, 0x1DF) = 0;
    sub_08001F00(arg0 + 0xC);
    M2C_FIELD(arg0, s32 *, 0x1E4) = 0;
}
