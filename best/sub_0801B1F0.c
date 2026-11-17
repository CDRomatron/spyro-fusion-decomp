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

void sub_0801B1F0(void *arg0, s32 arg1, s32 arg2) {
    s32 *temp_r0;
    s32 *temp_r2;
    s32 temp_r1;
    s32 temp_r3;

    if (arg1 != arg2) {
        temp_r1 = M2C_FIELD(arg0, s32 *, 4);
        temp_r2 = (arg1 * 4) + temp_r1;
        temp_r3 = *temp_r2;
        temp_r0 = (arg2 * 4) + temp_r1;
        *temp_r2 = *temp_r0;
        *temp_r0 = temp_r3;
    }
}
