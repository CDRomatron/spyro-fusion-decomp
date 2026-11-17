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

M2C_UNK _0802D18C(s32, s32 *);                      /* extern */
M2C_UNK sub_080192B8(s32 *, s32);                   /* extern */
s32 sub_08019808(s32 *);                            /* extern */
s32 sub_0802D170();                                 /* extern */
M2C_UNK sub_08036D90(s32 *, s32, s32);              /* extern */

s32 *sub_08009B44(s32 *arg0, s32 arg1) {
    s32 *temp_r6;

    sub_080192B8(arg0, 0x080D7E7C);
    *arg0 = 0x02002308;
    temp_r6 = arg0 + 0x38;
    sub_08019808(arg0);
    sub_08036D90(temp_r6, sub_0802D170(), arg1 + 1);
    _0802D18C(sub_08019808(arg0), temp_r6);
    return arg0;
}
