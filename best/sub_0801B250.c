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

void sub_0801B250(void *arg0, s32 arg1) {
    s32 *temp_r0;
    s32 *temp_r2;
    s32 temp_r0_2;
    s32 var_r2;
    s32 var_r6;

    var_r6 = -1;
    var_r2 = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0xC) > 0) {
        temp_r0 = M2C_FIELD(arg0, s32 **, 4);
        if (*temp_r0 == arg1) {
            var_r6 = 0;
        } else {
loop_3:
            var_r2 += 1;
            if (var_r2 < (s32) M2C_FIELD(arg0, s32 *, 0xC)) {
                if (*((var_r2 * 4) + temp_r0) == arg1) {
                    var_r6 = var_r2;
                } else {
                    goto loop_3;
                }
            }
        }
    }
    if (var_r6 != -1) {
        temp_r0_2 = M2C_FIELD(arg0, s32 *, 0xC) - 1;
        M2C_FIELD(arg0, s32 *, 0xC) = temp_r0_2;
        temp_r2 = M2C_FIELD(arg0, s32 **, 4);
        *((var_r6 * 4) + temp_r2) = *((temp_r0_2 * 4) + temp_r2);
    }
}
