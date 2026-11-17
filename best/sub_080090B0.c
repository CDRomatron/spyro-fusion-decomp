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

u8 sub_0800DC88(s32, void *);                       /* extern */
s32 sub_08014C50(s32, s32, s32);                    /* extern */
M2C_UNK sub_08014C70(s32, s32, s32);                /* extern */
s32 sub_08014E0C();                                 /* extern */
s32 sub_08014F20();                                 /* extern */
M2C_UNK sub_0801FE98(void *, s32);                  /* extern */

u8 sub_080090B0(s32 arg0, void *arg1) {
    s32 temp_r5;
    u8 var_r6;

    var_r6 = 0;
    if (M2C_FIELD(arg1, s32 *, 0x168) == 0) {
        var_r6 = sub_0800DC88(arg0, arg1);
    }
    if (var_r6 != 0) {
        sub_08014F20();
        temp_r5 = sub_08014E0C();
        if ((sub_08014C50(sub_08014F20(), temp_r5, 1) << 0x18) == 0) {
            sub_08014C70(sub_08014F20(), temp_r5, 1);
        }
        sub_0801FE98(arg1, arg0);
    }
    return var_r6;
}
