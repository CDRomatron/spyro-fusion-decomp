/* machine draft (m2c) for agbcc -O2 -mthumb-interwork, tried by autopilot */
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

M2C_UNK sub_08001F64(s32, s32);                     /* extern */
s32 sub_08001F7C(s32, s32);                         /* extern */

void sub_0800726C(s32 arg0) {
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r4_3;
    s32 temp_r4_4;
    s32 var_r6;

    var_r6 = 0;
    do {
        if ((sub_08001F7C(arg0, var_r6) << 0x18) == 0) {
            sub_08001F64(arg0, var_r6);
            sub_08001F64(arg0 + 8, var_r6);
        }
        temp_r4 = var_r6 + 1;
        if ((sub_08001F7C(arg0, temp_r4) << 0x18) == 0) {
            sub_08001F64(arg0, temp_r4);
            sub_08001F64(arg0 + 8, temp_r4);
        }
        temp_r4_2 = var_r6 + 2;
        if ((sub_08001F7C(arg0, temp_r4_2) << 0x18) == 0) {
            sub_08001F64(arg0, temp_r4_2);
            sub_08001F64(arg0 + 8, temp_r4_2);
        }
        temp_r4_3 = var_r6 + 3;
        if ((sub_08001F7C(arg0, temp_r4_3) << 0x18) == 0) {
            sub_08001F64(arg0, temp_r4_3);
            sub_08001F64(arg0 + 8, temp_r4_3);
        }
        temp_r4_4 = var_r6 + 4;
        if ((sub_08001F7C(arg0, temp_r4_4) << 0x18) == 0) {
            sub_08001F64(arg0, temp_r4_4);
            sub_08001F64(arg0 + 8, temp_r4_4);
        }
        var_r6 += 5;
    } while (var_r6 <= 0xC7);
}
