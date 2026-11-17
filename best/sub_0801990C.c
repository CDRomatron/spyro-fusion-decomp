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

M2C_UNK sub_0802D1A4(void *, s32);                  /* extern */

void sub_0801990C(void *arg0, u8 arg1) {
    u8 temp_r1;

    temp_r1 = arg1;
    M2C_FIELD(arg0, u8 *, 0x130) = temp_r1;
    if (temp_r1 != 0) {
        sub_0802D1A4(arg0, 0x0200716C);
        M2C_FIELD(arg0, s32 *, 0x12C) = 0;
        return;
    }
    sub_0802D1A4(arg0, 0x0200719C);
}
