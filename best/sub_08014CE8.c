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

s32 sub_08014CE8(void *arg0, s32 arg1) {
    void *var_r0;

    if (M2C_FIELD(arg0, s32 *, 0x28) == 0) {
        var_r0 = (M2C_FIELD(arg0, s32 *, 0x14) * 0xC) + 0x08062884;
    } else {
        var_r0 = (M2C_FIELD(arg0, s32 *, 0x1E8) * 0xC) + 0x08062884;
    }
    return M2C_FIELD(var_r0, s32 *, 4) + (arg1 * 0x24);
}
