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

s32 sub_0800E40C(s32);                              /* extern */
M2C_UNK sub_0801B2A4(s32, s32);                     /* extern */
M2C_UNK sub_0801B2F4(s32, s32);                     /* extern */

void sub_08012280(void *arg0, s32 arg1) {
    s32 temp_r6;

    temp_r6 = sub_0800E40C(M2C_FIELD(arg0, s32 *, 8));
    sub_0801B2A4(M2C_FIELD(arg0, s32 *, 8), arg1);
    sub_0801B2F4(M2C_FIELD(arg0, s32 *, 4), temp_r6);
}
