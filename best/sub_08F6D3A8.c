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

M2C_UNK sub_08F6D2C0(void *, s32);                  /* extern */
s32 sub_08F76148(s32);                              /* extern */

void *sub_08F6D3A8(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_r1;

    M2C_FIELD(arg0, s32 *, 0) = arg1;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    if (arg3 != 1) {
        var_r1 = 0;
        do {
            var_r1 += 1;
        } while ((1 << var_r1) != arg3);
        M2C_FIELD(arg0, s32 *, 4) = var_r1;
    }
    M2C_FIELD(arg0, s32 *, 0x14) = sub_08F76148((arg2 >> M2C_FIELD(arg0, s32 *, 4)) * 4);
    sub_08F6D2C0(arg0, arg2);
    return arg0;
}
