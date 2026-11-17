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

M2C_UNK sub_080070F0();                             /* extern */
M2C_UNK sub_08007130(s32);                          /* extern */
s32 sub_0800E40C(s32, s32);                         /* extern */
s32 sub_08011E44(s32);                              /* extern */
M2C_UNK sub_0801FA44(s32);                          /* extern */
M2C_UNK sub_080289B4();                             /* extern */

void sub_08000890(void) {
    s32 temp_r4;

    sub_080289B4();
    temp_r4 = sub_0800E40C(sub_08011E44(0), 0);
    sub_08007130(9);
    sub_0801FA44(temp_r4);
    sub_080070F0();
}
