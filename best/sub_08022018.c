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

s32 sub_08022018(void *arg0, u32 arg1) {
    s32 var_r3;

    var_r3 = 1;
    if (arg1 <= (u32) ((u32) *M2C_FIELD(arg0, u32 **, 4) >> 8)) {
        M2C_FIELD(arg0, u32 *, 0xC) = arg1;
    } else {
        var_r3 = 0;
    }
    return var_r3;
}
