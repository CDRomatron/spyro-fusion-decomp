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

s32 _080147FC();                                    /* extern */
M2C_UNK sub_0800C010(s32, s32, s32 *);              /* extern */
M2C_UNK sub_08014F20();                             /* extern */
M2C_UNK sub_0801B470(void *);                       /* extern */

void sub_08025DC0(void *arg0) {
    s32 sp0;
    s32 sp4;
    s32 sp8;
    s32 spC;

    if (((s32) M2C_FIELD(arg0, s32 *, 0x40) > 1) || (sub_08014F20(), ((_080147FC() << 0x18) != 0))) {
        sp0 = M2C_FIELD((void *)0x0805E5B8, s32 *, 0);
        sp4 = M2C_FIELD((void *)0x0805E5B8, s32 *, 4);
        sp8 = M2C_FIELD((void *)0x0805E5C0, s32 *, 0);
        spC = M2C_FIELD((void *)0x0805E5C0, s32 *, 4);
        sub_0800C010(0x0200716C, 0x86, &sp0);
        sub_0800C010(0x0200716C, 0x87, &sp8);
    }
    sub_0801B470(arg0);
}
