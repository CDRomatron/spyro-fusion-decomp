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
M2C_UNK _0802B00C(s32, s32);                        /* extern */
M2C_UNK sub_08004AB8(void *, s32);                  /* extern */
M2C_UNK sub_0801B5F8(s32 *);                        /* extern */
s32 sub_08029C8C();                                 /* extern */

void sub_08004CB0(void *arg0) {
    s32 sp0;
    s32 sp4;
    s32 sp8;

    _08029B0C(sub_08029C8C(), 0x080E8894, 0x100);
    _0802B00C(M2C_FIELD(arg0, s32 *, 0x1C0), 0);
    sub_08004AB8(arg0, 1);
    sp0 = 9;
    sp4 = 4;
    sp8 = M2C_FIELD(arg0, s32 *, 0x1E0);
    sub_0801B5F8(&sp0);
}
