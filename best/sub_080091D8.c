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

void sub_080091D8(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 4);
    switch (temp_r0) {                              /* irregular */
    case 1:
        var_r0 = M2C_FIELD(arg0, s32 *, 0x10) + 1;
block_7:
        M2C_FIELD(arg0, s32 *, 0x10) = var_r0;
        return;
    case 2:
        temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x10);
        if (temp_r0_2 > 0) {
            var_r0 = temp_r0_2 - 1;
            goto block_7;
        }
        break;
    }
}
