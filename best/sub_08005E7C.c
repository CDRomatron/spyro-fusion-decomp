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

s32 sub_08014BE8(s32, s32, s32, s32);               /* extern */
s32 sub_08014E08();                                 /* extern */
s32 sub_08014E0C();                                 /* extern */
s32 sub_08014F20();                                 /* extern */
M2C_UNK sub_08028E1C();                             /* extern */

void *sub_08005E7C(void *arg0) {
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r5;

    sub_08028E1C();
    M2C_FIELD(arg0, s32 *, 0) = 0x02001EC0;
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    temp_r5 = sub_08014F20();
    sub_08014F20();
    temp_r4 = sub_08014E0C();
    sub_08014F20();
    temp_r0 = sub_08014BE8(temp_r5, temp_r4, sub_08014E08(), 0) - 1;
    M2C_FIELD(arg0, s32 *, 0x74) = temp_r0;
    if (temp_r0 < 0) {
        M2C_FIELD(arg0, s32 *, 0x74) = 0;
    }
    if ((s32) M2C_FIELD(arg0, s32 *, 0x74) > 2) {
        M2C_FIELD(arg0, s32 *, 0x74) = 2;
    }
    return arg0;
}
