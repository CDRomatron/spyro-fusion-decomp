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

M2C_UNK _0802D18C(void *, M2C_UNK *);               /* extern */
M2C_UNK _0802E5E0();                                /* extern */
s32 sub_08008B68(void *);                           /* extern */
s32 sub_08014E00();                                 /* extern */
M2C_UNK sub_08014F20();                             /* extern */
M2C_UNK sub_08036D90(M2C_UNK *, s32, s32);          /* extern */

void sub_08008D7C(void *arg0) {
    M2C_UNK sp0;

    _0802E5E0();
    sub_08014F20();
    M2C_FIELD(arg0, s32 *, 0x198) = sub_08014E00();
    M2C_FIELD(arg0, s32 *, 0x194) = sub_08008B68(arg0);
    sub_08036D90(&sp0, 0x0803CB54, M2C_FIELD(arg0, s32 *, 0x190));
    _0802D18C(arg0 + 0x40, &sp0);
}
