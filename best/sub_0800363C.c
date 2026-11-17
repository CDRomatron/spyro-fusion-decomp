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

M2C_UNK _0802B3F4(s32);                             /* extern */
M2C_UNK _0802D1B0(s32);                             /* extern */
M2C_UNK sub_08024AB4(s32);                          /* extern */

void sub_0800363C(s32 arg0) {
    _0802B3F4(arg0 + 0x414);
    _0802D1B0(arg0 + 0x2EC);
    sub_08024AB4(arg0);
}
