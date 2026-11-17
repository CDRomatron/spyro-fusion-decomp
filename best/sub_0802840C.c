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

u8 sub_0800DC88(void *, void *);                    /* extern */
M2C_UNK sub_0801B5F8(s32 *);                        /* extern */
M2C_UNK sub_0801FE98(void *, void *);               /* extern */

u8 sub_0802840C(void *arg0, void *arg1) {
    s32 sp0;
    s32 sp4;
    s32 sp8;
    u8 var_r6;

    var_r6 = 0;
    if (M2C_FIELD((arg0 + 0x1A0), s32 *, 4) == 0x1B) {
        sp0 = 2;
        sp4 = 2;
        sp8 = arg0 + 0x1DC;
        sub_0801B5F8(&sp0);
    }
    if (M2C_FIELD(arg1, s32 *, 0x168) == 0) {
        M2C_FIELD(arg0, s8 *, 0x1F0) = 1;
        var_r6 = sub_0800DC88(arg0, arg1);
        if (var_r6 != 0) {
            sub_0801FE98(arg1, arg0);
        }
    }
    return var_r6;
}
