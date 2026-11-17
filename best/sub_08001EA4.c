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

void sub_08001EA4(void *arg0, s32 *arg1) {
    s32 *var_r1;
    s32 *var_r3;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r2;
    s32 temp_r2_2;
    s32 temp_r5;
    s32 var_r2;
    s32 var_r4;

    var_r1 = arg1;
    var_r2 = M2C_FIELD(arg0, s32 *, 0);
    if (var_r2 < 0) {
        var_r2 += 0x1F;
    }
    temp_r5 = var_r2 >> 5;
    temp_r2 = temp_r5 + 1;
    if (temp_r2 > 0) {
        var_r3 = M2C_FIELD(arg0, s32 **, 4);
        var_r4 = temp_r2;
        temp_r2_2 = (0 - var_r4) & 3;
        if (temp_r2_2 != 0) {
            if (temp_r2_2 < 3) {
                if (temp_r2_2 < 2) {
                    temp_r0 = *var_r1;
                    var_r1 += 4;
                    *var_r3 = temp_r0;
                    var_r3 += 4;
                    var_r4 = temp_r5;
                }
                temp_r0_2 = *var_r1;
                var_r1 += 4;
                *var_r3 = temp_r0_2;
                var_r3 += 4;
                var_r4 -= 1;
            }
            temp_r0_3 = *var_r1;
            var_r1 += 4;
            *var_r3 = temp_r0_3;
            var_r3 += 4;
            var_r4 -= 1;
            if (var_r4 != 0) {
                goto loop_9;
            }
        } else {
            do {
loop_9:
                M2C_FIELD(var_r3, s32 *, 0) = M2C_FIELD(var_r1, s32 *, 0);
                M2C_FIELD(var_r3, s32 *, 4) = (s32) M2C_FIELD(var_r1, s32 *, 4);
                M2C_FIELD(var_r3, s32 *, 8) = (s32) M2C_FIELD(var_r1, s32 *, 8);
                M2C_FIELD(var_r3, s32 *, 0xC) = (s32) M2C_FIELD(var_r1, s32 *, 0xC);
                var_r1 += 0x10;
                var_r3 += 0x10;
                var_r4 -= 4;
            } while (var_r4 != 0);
        }
    }
}
