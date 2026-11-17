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

M2C_UNK sub_08013728(s32, s32, s32);                /* extern */
s32 sub_08014BD0();                                 /* extern */
M2C_UNK sub_08014DA4(s32, s32);                     /* extern */
s32 sub_08014DFC();                                 /* extern */
s32 sub_08014F20();                                 /* extern */

void sub_08013FF8(s32 arg0) {
    s32 temp_r4;

    sub_08014F20();
    if (sub_08014DFC() == 0) {
        temp_r4 = sub_08014F20();
        sub_08014F20();
        sub_08014DA4(temp_r4, sub_08014BD0());
        sub_08013728(arg0, 0x02008FD8, 0x0805DB50);
        return;
    }
    sub_08013728(arg0, 0x02008FD8, 0x0805DBA4);
}
