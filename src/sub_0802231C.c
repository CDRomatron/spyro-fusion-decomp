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

M2C_UNK sub_08005E7C();                             /* extern */
M2C_UNK sub_08005F18(s32, s32);                     /* extern */

s32 sub_0802231C(void *arg0, s32 arg1) {
    sub_08005E7C();
    M2C_FIELD(arg0, s32 *, 0) = 0x020045F0;
    M2C_FIELD(arg0, s32 *, 0x70) = 0x1E;
    sub_08005F18(0x02006924, 0x800);
    return arg0;
}
