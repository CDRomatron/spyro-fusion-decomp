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

M2C_UNK _0802B0DC(s32, s32, s32);                   /* extern */
M2C_UNK _0803BCFC(M2C_UNK *, s32, s32);             /* extern */
M2C_UNK sub_0800032C(s32, M2C_UNK *);               /* extern */

void sub_08004420(void *arg0) {
    M2C_UNK sp0;

    _0802B0DC(M2C_FIELD(arg0, s32 *, 0x1C0), 0x0829AB14, 0);
    _0803BCFC(&sp0, 0, 0xC);
    sub_0800032C(M2C_FIELD(arg0, s32 *, 0x1BC), &sp0);
    M2C_FIELD(arg0, s32 *, 0x20C) = 6;
}
