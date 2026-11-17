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

M2C_UNK sub_08007324(s32, s32);                     /* extern */
u8 sub_08007348(s32, s32);                          /* extern */
s32 sub_08014A88();                                 /* extern */
s32 sub_08014BC0();                                 /* extern */
M2C_UNK sub_08014F20();                             /* extern */
M2C_UNK sub_0801B5F8(u32 *);                        /* extern */

void sub_0801F960(void) {
    u32 sp0;
    s32 sp4;
    s32 sp8;
    s32 temp_r4;
    u32 temp_r5;
    u8 temp_r0;

    sub_08014F20();
    temp_r4 = sub_08014A88();
    sub_08014F20();
    temp_r0 = sub_08007348(sub_08014BC0(), temp_r4);
    temp_r5 = (u32) ((0 - temp_r0) | temp_r0) >> 0x1F;
    if (temp_r5 == 0) {
        sub_08014F20();
        sub_08007324(sub_08014BC0(), temp_r4);
        sp0 = temp_r5;
        sp4 = 0x16;
        sp8 = temp_r4;
        sub_0801B5F8(&sp0);
    }
}
