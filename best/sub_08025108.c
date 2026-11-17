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

M2C_UNK sub_08025100(void *, s32, s32);             /* extern */

void sub_08025108(void *arg0, s32 arg1) {
    s32 temp_r1;
    s32 var_r3;

    var_r3 = arg1;
    temp_r1 = M2C_FIELD(arg0, s32 *, 0x10);
    if (var_r3 > temp_r1) {
        var_r3 = temp_r1;
    }
    sub_08025100(arg0, var_r3 * 0xF0, var_r3 * 0xA0);
}
