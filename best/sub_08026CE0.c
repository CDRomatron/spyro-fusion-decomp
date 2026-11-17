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

M2C_UNK _0802D1B0(s32 *);                           /* extern */
M2C_UNK _0802D210(s32 *, M2C_UNK, s32 *, s32, s32); /* extern */

void sub_08026CE0(M2C_UNK arg1, s32 arg2, s32 arg3, s32 arg6, s32 arg7) {
    s32 sp4;
    s32 sp130;
    s32 sp134;

    sp130 = arg2;
    sp134 = arg3;
    _0802D210(&sp4, arg1, &sp130, arg6, arg7);
    _0802D1B0(&sp4);
    sp4 = 0x02000F70;
}
