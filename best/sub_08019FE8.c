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

M2C_UNK _08029904(s32, s32);                        /* extern */
M2C_UNK sub_08019894(void *, s32);                  /* extern */
M2C_UNK sub_0801A31C(s32, s32);                     /* extern */
s32 sub_08029C8C();                                 /* extern */

void sub_08019FE8(void *arg0, s32 arg1) {
    s32 temp_r0;

    M2C_FIELD(arg0, s32 *, 0) = 0x020036B0;
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x38);
    if (temp_r0 != 0) {
        sub_0801A31C(temp_r0, 3);
    }
    _08029904(sub_08029C8C(), M2C_FIELD(arg0, s32 *, 0x3C));
    sub_08019894(arg0, arg1);
}
