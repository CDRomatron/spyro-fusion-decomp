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

M2C_UNK sub_08017A20(void *);                       /* extern */
M2C_UNK sub_0803B2F8(s32 *, void *, s32);           /* extern */

void sub_0801BC4C(void *arg0) {
    s32 sp0;

    M2C_FIELD(arg0, s32 *, 0x100) = 0;
    sub_08017A20(arg0 + 0x104);
    sp0 = 0;
    sub_0803B2F8(&sp0, arg0 + 0x114, 0x05000010);
    sp0 = 0;
    sub_0803B2F8(&sp0, arg0 + 0x154, 0x05000010);
}
