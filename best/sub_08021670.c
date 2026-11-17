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

M2C_UNK sub_0800DC88(void *, s32);                  /* extern */

void sub_08021670(void *arg0, s32 arg1) {
    s32 var_r1;

    if ((s32) M2C_FIELD(arg0, s32 *, 0x188) > 0) {
        var_r1 = 1;
    } else {
        var_r1 = 2;
    }
    M2C_FIELD(arg0, s32 *, 0x1A8) = var_r1;
    sub_0800DC88(arg0, arg1);
}
