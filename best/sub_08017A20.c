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

void sub_08017A20(void *arg0) {
    s32 *var_r3;
    s32 temp_r0;
    s32 var_r1;

    temp_r0 = M2C_FIELD(arg0, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 8) = temp_r0;
    var_r1 = 0;
    if (temp_r0 > 0) {
        var_r3 = M2C_FIELD(arg0, s32 **, 0);
        do {
            *var_r3 = var_r1;
            var_r3 += 4;
            var_r1 += 1;
        } while (var_r1 < (s32) M2C_FIELD(arg0, s32 *, 4));
    }
}
