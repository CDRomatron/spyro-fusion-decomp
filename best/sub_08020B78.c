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

M2C_UNK _08029B0C(s32, s32, s32);                   /* extern */
u8 sub_0801D0CC(void *);                            /* extern */
s32 sub_08029C8C();                                 /* extern */

u8 sub_08020B78(void *arg0, void *arg1) {
    u8 var_r4;

    var_r4 = 0;
    if (M2C_FIELD(arg1, s32 *, 4) == 0x48) {
        if (M2C_FIELD(arg0, u8 *, 0x291) == 0) {
            M2C_FIELD(arg0, u8 *, 0x291) = 1U;
            var_r4 = 1;
            _08029B0C(sub_08029C8C(), 0x080E88AC, 0x100);
        }
    } else {
        var_r4 = sub_0801D0CC(arg0);
    }
    return var_r4;
}
