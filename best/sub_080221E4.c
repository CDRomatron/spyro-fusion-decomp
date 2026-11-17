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

M2C_UNK sub_080038E0(s32 *, M2C_UNK, M2C_UNK, u8);  /* extern */

s32 *sub_080221E4(s32 *arg0, M2C_UNK arg1, M2C_UNK arg2, u8 arg3) {
    sub_080038E0(arg0, arg1, arg2, arg3);
    *arg0 = 0x020044B8;
    return arg0;
}
