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

s32 sub_08029A38();                                 /* extern */
s32 sub_08029A3C();                                 /* extern */
M2C_UNK sub_08029C8C();                             /* extern */

void sub_08022A20(void *arg0) {
    s32 var_r0;
    s32 var_r0_2;

    sub_08029C8C();
    var_r0 = sub_08029A3C();
    if (var_r0 < 0) {
        var_r0 += 0xF;
    }
    M2C_FIELD(arg0, s8 *, 0x3C) = (s8) (var_r0 >> 4);
    sub_08029C8C();
    var_r0_2 = sub_08029A38();
    if (var_r0_2 < 0) {
        var_r0_2 += 0xF;
    }
    M2C_FIELD(arg0, s8 *, 0x3D) = (s8) (var_r0_2 >> 4);
}
