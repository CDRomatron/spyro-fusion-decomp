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

void *sub_0801B570(void *arg0, s32 arg1) {
    void *var_r2;
    void *var_r4;

    var_r4 = NULL;
    var_r2 = M2C_FIELD(arg0, void **, 8);
loop_2:
    if (var_r2 != (arg0 + 4)) {
        if (M2C_FIELD(var_r2, s32 *, 0) == arg1) {
            var_r4 = var_r2;
        } else {
            var_r2 = M2C_FIELD(var_r2, void **, 4);
            goto loop_2;
        }
    }
    return var_r4;
}
