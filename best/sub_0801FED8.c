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

u8 sub_0800D94C(s32);                               /* extern */
void *sub_0801E6C8();                               /* extern */

u32 sub_0801FED8(s32 arg0) {
    u32 var_r5;
    u8 temp_r0;

    var_r5 = 0;
    if (2 & M2C_FIELD(sub_0801E6C8(), u8 *, 8)) {
        temp_r0 = sub_0800D94C(arg0);
        var_r5 = (u32) ((0 - temp_r0) | temp_r0) >> 0x1F;
    }
    return var_r5;
}
