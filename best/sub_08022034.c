/* machine draft (m2c) for agbcc -O2, tried by autopilot */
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

M2C_UNK sub_080001D4(void *, s32);                  /* extern */

s32 sub_08022034(void *arg0, s32 arg1) {
    s32 var_r6;

    var_r6 = 1;
    if ((u32) (M2C_FIELD(arg0, s32 *, 0xC) + arg1) <= (u32) ((u32) *M2C_FIELD(arg0, u32 **, 4) >> 8)) {
        sub_080001D4(arg0, arg1);
        M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) + arg1);
    } else {
        var_r6 = 0;
    }
    return var_r6;
}
