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

M2C_UNK sub_0803AF68(u32);                          /* extern */

void sub_0800A914(s32 arg0) {
    s32 temp_r1;
    s32 var_r0;
    s32 var_r0_2;

    var_r0 = arg0;
    temp_r1 = var_r0;
    if (temp_r1 < 0) {
        var_r0 += 0x3F;
    }
    *(s32 *)0x02006998 = var_r0 >> 6;
    var_r0_2 = temp_r1;
    if (var_r0_2 < 0) {
        var_r0_2 += 0x3FF;
    }
    sub_0803AF68((u32) (var_r0_2 << 6) >> 0x10);
}
