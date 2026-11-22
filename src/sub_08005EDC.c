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

s32 sub_0800025C(s32, s32);                         /* extern */

s32 sub_08005EDC(void *arg0, s32 arg1) {
    s32 temp_r1;
    s32 var_r0;

    var_r0 = sub_0800025C(M2C_FIELD(arg0, s32 *, 0) * arg1, M2C_FIELD(arg0, s32 *, 4));
    if (var_r0 < 0) {
        var_r0 = 0;
    }
    temp_r1 = arg1 - 1;
    if (var_r0 > temp_r1) {
        var_r0 = temp_r1;
    }
    return var_r0;
}
