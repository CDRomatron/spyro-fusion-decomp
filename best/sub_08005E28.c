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

M2C_UNK sub_08000344(s32, s32, s32, s32);           /* extern */
M2C_UNK sub_08005EFC(s32, s32);                     /* extern */
M2C_UNK sub_08005F08(s32, s32);                     /* extern */
M2C_UNK sub_080289B4();                             /* extern */

void sub_08005E28(s32 arg0) {
    sub_080289B4();
    sub_08000344(arg0 + 0x44, 0, 0, 0);
    sub_08005F08(0x02006924, 1);
    sub_08005EFC(0x02006924, 0);
}
