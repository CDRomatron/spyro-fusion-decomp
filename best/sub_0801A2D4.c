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

M2C_UNK _080346E4(s32, s32, s32, s32, s32);         /* extern */

void sub_0801A2D4(void *arg0) {
    _080346E4(arg0 + 0x38, M2C_FIELD(arg0, s32 *, 4) + 0xC0, M2C_FIELD(arg0, s32 *, 8) - 0xC0, 4, 1);
    M2C_FIELD(arg0, s32 *, 0x28) = 3;
}
