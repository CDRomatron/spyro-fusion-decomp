/* machine draft (m2c) for agbcc -O2 -funroll-loops, tried by autopilot */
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

M2C_UNK sub_08001FB4(s32, s32);                     /* extern */
M2C_UNK clearBothCardBitsets(s32);                          /* extern */

s32 sub_08007520(s32 arg0) {
    sub_08001FB4(arg0, 0xC8);
    sub_08001FB4(arg0 + 8, 0xC8);
    clearBothCardBitsets(arg0);
    return arg0;
}
