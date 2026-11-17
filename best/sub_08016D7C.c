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

M2C_UNK _0802FB48(void *);                          /* extern */
M2C_UNK _080302B4(void *, M2C_UNK *, s32);          /* extern */
s32 sub_08005F04(s32);                              /* extern */
M2C_UNK sub_08016C1C(void *, s32);                  /* extern */

void sub_08016D7C(void *arg0) {
    M2C_UNK sp0;

    if (sub_08005F04(0x02006924) != M2C_FIELD(arg0, s32 *, 0x1DC)) {
        sub_08016C1C(arg0, sub_08005F04(0x02006924));
    }
    if (M2C_FIELD(arg0, s32 *, 0x1DC) == 2) {
        M2C_FIELD(&sp0, s32 *, 0) = (s32) M2C_FIELD((void *)0x0805E048, s32 *, 0);
        M2C_FIELD(&sp0, s32 *, 4) = (s32) M2C_FIELD((void *)0x0805E048, s32 *, 4);
        M2C_FIELD(&sp0, s32 *, 8) = (s32) M2C_FIELD((void *)0x0805E048, s32 *, 8);
        _080302B4(arg0, &sp0, 0);
    }
    _0802FB48(arg0);
}
