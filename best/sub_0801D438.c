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

M2C_UNK sub_0801E620(void *, s32);                  /* extern */

void sub_0801D438(void *arg0, s32 arg1) {
    s32 *var_r3;
    s32 *var_r4;
    s32 temp_r2;

    var_r4 = NULL;
    var_r3 = M2C_FIELD(arg0, s32 **, 0x1F0);
loop_2:
    temp_r2 = *var_r3;
    if (temp_r2 != 0x3E7) {
        if (temp_r2 == arg1) {
            var_r4 = var_r3;
        } else {
            var_r3 += 0x28;
            goto loop_2;
        }
    }
    sub_0801E620(arg0, M2C_FIELD(var_r4, s32 *, 4));
}
