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

M2C_UNK sub_08014208();                             /* extern */
M2C_UNK sub_0801483C(s32, s32);                     /* extern */
s32 sub_08014F20();                                 /* extern */
s32 sub_080191F4(s32);                              /* extern */
M2C_UNK sub_08022890(s32, s32);                     /* extern */
s32 sub_08022B9C();                                 /* extern */

void sub_08013498(s32 arg1) {
    s32 temp_r4;

    sub_08014F20();
    sub_08014208();
    sub_0801483C(sub_08014F20(), arg1);
    sub_080191F4(arg1);
    if ((sub_08022B9C() << 0x18) == 0) {
        temp_r4 = sub_080191F4(arg1);
        sub_08022890(temp_r4, sub_08014F20());
    }
}
