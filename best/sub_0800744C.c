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

M2C_UNK sub_08001F4C(s32, s32);                     /* extern */

void sub_0800744C(s32 arg0) {
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r4_3;
    s32 temp_r4_4;
    s32 temp_r4_5;
    s32 temp_r4_6;
    s32 temp_r4_7;
    s32 temp_r4_8;
    s32 temp_r4_9;
    s32 var_r6;

    var_r6 = 0;
    do {
        sub_08001F4C(arg0, var_r6);
        sub_08001F4C(arg0 + 8, var_r6);
        temp_r4 = var_r6 + 1;
        sub_08001F4C(arg0, temp_r4);
        sub_08001F4C(arg0 + 8, temp_r4);
        temp_r4_2 = var_r6 + 2;
        sub_08001F4C(arg0, temp_r4_2);
        sub_08001F4C(arg0 + 8, temp_r4_2);
        temp_r4_3 = var_r6 + 3;
        sub_08001F4C(arg0, temp_r4_3);
        sub_08001F4C(arg0 + 8, temp_r4_3);
        temp_r4_4 = var_r6 + 4;
        sub_08001F4C(arg0, temp_r4_4);
        sub_08001F4C(arg0 + 8, temp_r4_4);
        temp_r4_5 = var_r6 + 5;
        sub_08001F4C(arg0, temp_r4_5);
        sub_08001F4C(arg0 + 8, temp_r4_5);
        temp_r4_6 = var_r6 + 6;
        sub_08001F4C(arg0, temp_r4_6);
        sub_08001F4C(arg0 + 8, temp_r4_6);
        temp_r4_7 = var_r6 + 7;
        sub_08001F4C(arg0, temp_r4_7);
        sub_08001F4C(arg0 + 8, temp_r4_7);
        temp_r4_8 = temp_r4_7 + 1;
        sub_08001F4C(arg0, temp_r4_8);
        sub_08001F4C(arg0 + 8, temp_r4_8);
        temp_r4_9 = temp_r4_8 + 1;
        sub_08001F4C(arg0, temp_r4_9);
        sub_08001F4C(arg0 + 8, temp_r4_9);
        var_r6 += 0xA;
    } while (var_r6 <= 0xC7);
}
