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

M2C_UNK _0802FB48(s32);                             /* extern */
M2C_UNK sub_08024B10(void *);                       /* extern */

void sub_080235E4(void *arg0) {
    _0802FB48(arg0 + 0x2E8);
    M2C_FIELD(arg0, s8 *, 0x4C4) = 0;
    sub_08024B10(arg0);
}
