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

u16 sub_0803B0E0(u16, s32);                         /* extern */
u16 sub_0803B254(u16, s32);                         /* extern */

u16 sub_0803B2AC(u16 arg0, s32 arg1, u16 arg2) {
    u16 temp_r4;
    u16 var_r2;
    u32 var_r6;

    var_r2 = arg2;
    temp_r4 = arg0;
    var_r6 = 0;
loop_2:
    if ((var_r6 <= 2U) && ((var_r2 = sub_0803B0E0(temp_r4, arg1), (var_r2 != 0)) || (var_r2 = sub_0803B254(temp_r4, arg1), (var_r2 != 0)))) {
        var_r6 = (u32) (u8) (var_r6 + 1);
        goto loop_2;
    }
    return var_r2;
}
