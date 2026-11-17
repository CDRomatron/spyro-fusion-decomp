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

M2C_UNK sub_08012C78(s32);                          /* extern */
M2C_UNK sub_08014DA4(s32, s32);                     /* extern */
M2C_UNK sub_08014DA8(s32, s32);                     /* extern */
M2C_UNK sub_08014DF4(s32, s32);                     /* extern */
s32 sub_08014E0C();                                 /* extern */
s32 sub_08014F20();                                 /* extern */

void sub_08013854(s32 arg0) {
    s32 temp_r4;

    sub_08014F20();
    temp_r4 = sub_08014E0C();
    sub_08014DA8(sub_08014F20(), temp_r4 - 1);
    sub_08014DA4(sub_08014F20(), 1);
    sub_08014DF4(sub_08014F20(), 1);
    sub_08012C78(arg0);
}
