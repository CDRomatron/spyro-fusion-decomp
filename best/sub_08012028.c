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

M2C_UNK sub_0800DB58(s32, s32);                     /* extern */
s32 sub_08011F28(s32);                              /* extern */
M2C_UNK sub_080123AC(s32, s32);                     /* extern */

void sub_08012028(s32 arg0, s32 arg1) {
    sub_080123AC(sub_08011F28(arg1), arg0);
    sub_0800DB58(arg0, arg1);
}
