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

M2C_UNK _08030F20();                                /* extern */
M2C_UNK _080318C0(M2C_UNK *, s32 *, s32);           /* extern */
s32 sub_08001CE0(s32);                              /* extern */
M2C_UNK sub_08016154(void *, M2C_UNK *, s32, s32, s32); /* extern */

void sub_08027C70(void *arg0) {
    s32 sp4;
    s32 sp8;
    M2C_UNK spC;

    _08030F20();
    sp4 = 0;
    sp8 = 0;
    sp4 = (s32) M2C_FIELD(arg0, s32 *, 0x1E4) >> 8;
    sp8 = (s32) M2C_FIELD(arg0, s32 *, 0x1E8) >> 8;
    _080318C0(&spC, &sp4, sub_08001CE0(0x02006890));
    sub_08016154(arg0 + 0x258, &spC, 0x02006F7C, 0x02006F7C, M2C_FIELD(arg0, s32 *, 0x1E0));
    sub_08016154(arg0 + 0x294, &spC, 0x02006F7C, 0x02006F7C, M2C_FIELD(arg0, s32 *, 0x1E0));
}
