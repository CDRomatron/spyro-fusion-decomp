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

s32 sub_08014BE8(s32, s32, s32, s32);               /* extern */
M2C_UNK sub_08014CA8(s32, s32);                     /* extern */
s32 sub_08014F20();                                 /* extern */

void sub_0801331C(void) {
    s32 var_r4;
    s32 var_r5;
    s32 var_r7;

    var_r7 = 1;
    var_r5 = 0;
    do {
        var_r4 = 7;
loop_3:
        if (var_r4 <= 0xB) {
            if (sub_08014BE8(sub_08014F20(), var_r5, var_r4, 0) <= 2) {
                var_r7 = 0;
            } else {
                var_r4 += 1;
                goto loop_3;
            }
        }
        var_r5 += 1;
    } while (var_r5 <= 3);
    if (var_r7 != 0) {
        sub_08014CA8(sub_08014F20(), 4);
    }
}
