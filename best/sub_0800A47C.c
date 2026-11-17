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

M2C_UNK sub_0801B5F8(s32);                          /* extern */
M2C_UNK sub_08027C24(s32);                          /* extern */

void sub_0800A47C(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, u8 *, 0x6D) == 0) {
        M2C_FIELD(arg0, u8 *, 0x6D) = 1U;
    }
    sub_08027C24(arg1);
    sub_0801B5F8(0x0805DC28);
}
