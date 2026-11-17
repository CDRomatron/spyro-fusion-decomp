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
M2C_UNK sub_08024B10(void *);                       /* extern */
M2C_UNK sub_08036D90(M2C_UNK *, s32, s32, s32);     /* extern */

void sub_08003660(void *arg0) {
    M2C_UNK sp0;

    sub_08036D90(&sp0, 0x0803C91C, M2C_FIELD(arg0, s32 *, 0x2E8), 0x1E);
    _0802D18C(arg0 + 0x2EC, &sp0);
    _0802B324(arg0 + 0x414);
    sub_08024B10(arg0);
}
