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

u8 sub_0800DC88(void *, void *);                    /* extern */

u8 sub_0802355C(void *arg0, void *arg1) {
    u8 var_r1;

    var_r1 = 0;
    if (M2C_FIELD(arg1, s32 *, 0x168) == 0) {
        M2C_FIELD(arg0, s8 *, 0x4C4) = 1;
        M2C_FIELD(arg0, s32 *, 0x460) = (s32) M2C_FIELD(arg0, s32 *, 0x178);
        M2C_FIELD(arg0, s32 *, 0x464) = (s32) ((M2C_FIELD(arg0, s32 *, 0x17C) - (M2C_FIELD((arg0 + 0x170), u8 *, 5) << 7)) - (M2C_FIELD((arg0 + 0x458), u8 *, 5) << 7));
        var_r1 = sub_0800DC88(arg0, arg1);
    }
    return var_r1;
}
