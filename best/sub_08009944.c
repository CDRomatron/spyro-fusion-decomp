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

M2C_UNK _0803BC14(s32, s32 *, s32);                 /* extern */
M2C_UNK _0803BCFC(s32 *, s32, s32);                 /* extern */

void sub_08009944(void) {
    s32 sp0;
    s32 sp4;
    s32 sp8;
    s32 spC;
    s32 sp10;
    s32 sp14;

    _0803BCFC(&sp0, 0, 0x18);
    sp0 = 0x08291D5C;
    sp4 = *(s32 *)0x02000008;
    sp8 = *(s32 *)0x0200000C;
    spC = 0x0805D9D8;
    sp10 = 0x02000010;
    sp14 = 0x02000C94;
    _0803BC14(0x02006954, &sp0, 0x18);
}
