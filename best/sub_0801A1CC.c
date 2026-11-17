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

s32 sub_0801A1CC(void *arg0) {
    s32 var_r1;
    u8 temp_r0;

    var_r1 = 0;
    temp_r0 = M2C_FIELD(arg0, u8 *, 0x50);
    switch (temp_r0) {                              /* irregular */
    case 0x0:
        var_r1 = 2;
        break;
    case 0xD1:
        var_r1 = 3;
        break;
    }
    if ((u32) M2C_FIELD(arg0, u8 *, 0x50) > 0xE0U) {
        var_r1 = 4;
    }
    return var_r1;
}
