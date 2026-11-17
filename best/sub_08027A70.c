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

s32 *sub_08001898(s32);                             /* extern */

u32 sub_08027A70(void *arg0, s32 arg1) {
    s32 temp_r0;
    s32 var_r0;
    u32 var_r1;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x22C);
    switch (temp_r0) {                              /* irregular */
    case 0:
        var_r1 = 0;
        var_r0 = M2C_FIELD(sub_08001898(arg1), s32 *, 4);
block_11:
        if (var_r0 > 0) {
            var_r1 = 1;
        }
        return var_r1;
    case 1:
        return (u32) *sub_08001898(arg1) >> 0x1F;
    case 2:
        return (u32) M2C_FIELD(sub_08001898(arg1), u32 *, 4) >> 0x1F;
    case 3:
        var_r1 = 0;
        var_r0 = *sub_08001898(arg1);
        goto block_11;
    default:
        return 0U;
    }
}
