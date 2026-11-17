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

s32 sub_0800733C(s32, s32);                         /* extern */

s32 sub_08007350(s32 arg0) {
    s32 var_r4;
    s32 var_r5;

    var_r4 = 0;
    var_r5 = 0;
    do {
        if ((sub_0800733C(arg0, var_r5) << 0x18) != 0) {
            var_r4 += 1;
        }
        if ((sub_0800733C(arg0, var_r5 + 1) << 0x18) != 0) {
            var_r4 += 1;
        }
        if ((sub_0800733C(arg0, var_r5 + 2) << 0x18) != 0) {
            var_r4 += 1;
        }
        if ((sub_0800733C(arg0, var_r5 + 3) << 0x18) != 0) {
            var_r4 += 1;
        }
        if ((sub_0800733C(arg0, var_r5 + 4) << 0x18) != 0) {
            var_r4 += 1;
        }
        var_r5 += 5;
    } while (var_r5 <= 0xC7);
    return var_r4;
}
