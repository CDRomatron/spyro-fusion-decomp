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

M2C_UNK _0802B324(void *);                          /* extern */
M2C_UNK _0802D18C(void *, M2C_UNK *);               /* extern */
s32 sub_08008B68();                                 /* extern */
M2C_UNK sub_08028A88(void *);                       /* extern */
M2C_UNK sub_08036D90(M2C_UNK *, s32, s32, s32);     /* extern */

void sub_08008D2C(void *arg0) {
    M2C_UNK sp0;
    s32 temp_r2;

    temp_r2 = M2C_FIELD(arg0, s32 *, 0x194) - sub_08008B68();
    if (M2C_FIELD(arg0, s32 *, 0x190) != temp_r2) {
        M2C_FIELD(arg0, s32 *, 0x190) = temp_r2;
        sub_08036D90(&sp0, 0x0803CB54, temp_r2, M2C_FIELD(arg0, s32 *, 0x194));
        _0802D18C(arg0 + 0x40, &sp0);
    }
    _0802B324(arg0 + 0x168);
    sub_08028A88(arg0);
}
