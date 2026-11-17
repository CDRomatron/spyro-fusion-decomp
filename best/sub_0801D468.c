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

s32 sub_0801D468(void *arg0, s32 arg1) {
    s32 *var_r2;
    s32 var_r1;
    s32 var_r3;

    var_r1 = 0;
    var_r2 = M2C_FIELD(arg0, s32 **, 0x1F0);
    if (*var_r2 != 0x3E7) {
        do {
            var_r3 = 0;
            if ((var_r1 != 0) || (*var_r2 == arg1)) {
                var_r3 = 1;
            }
            var_r1 = var_r3;
            var_r2 += 0x28;
        } while (*var_r2 != 0x3E7);
    }
    return var_r1;
}
