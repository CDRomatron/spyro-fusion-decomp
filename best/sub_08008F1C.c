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

s32 sub_0800025C(s32, s32);                         /* extern */

u16 sub_08008F1C(u16 arg0) {
    s32 temp_r0_2;
    s32 temp_r2;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r1;
    s32 var_r2;
    u16 temp_r0;

    temp_r0 = arg0;
    temp_r0_2 = sub_0800025C((0x1F & temp_r0) + ((u32) (0x3E0 & temp_r0) >> 5) + ((u32) (0x7F00 & temp_r0) >> 0xA), 3);
    var_r0 = temp_r0_2 * 3;
    if (var_r0 < 0) {
        var_r0 += 3;
    }
    temp_r2 = var_r0 >> 2;
    var_r0_2 = temp_r2;
    if (temp_r2 < 0) {
        var_r0_2 = temp_r2 + 3;
    }
    var_r2 = temp_r2 + (var_r0_2 >> 2);
    var_r0_3 = temp_r0_2;
    if (temp_r0_2 < 0) {
        var_r0_3 = temp_r0_2 + 3;
    }
    var_r1 = temp_r0_2 + (var_r0_3 >> 2);
    if (var_r2 > 0x1F) {
        var_r2 = 0x1F;
    }
    if (var_r1 > 0x1F) {
        var_r1 = 0x1F;
    }
    return (u16) ((var_r1 << 0xA) | var_r2);
}
