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

s32 _08036DBC(s32);                                 /* extern */
M2C_UNK sub_08012028(s32, s32);                     /* extern */
s32 sub_08021300(s32, s32, s32, s32);               /* extern */

void sub_0801C32C(void *arg0) {
    s8 sp0;
    s8 sp4;
    s32 sp8;
    s32 spC;
    s32 sp10;
    s32 *var_r1;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r2;

    spC = M2C_FIELD(arg0, s32 *, 0x178);
    sp10 = M2C_FIELD((arg0 + 0x178), s32 *, 4);
    sp10 += 0xFFFFF600;
    temp_r0 = _08036DBC(0x1E4);
    sp0 = 0;
    sp4 = 0;
    sp8 = 0;
    temp_r0_2 = sub_08021300(temp_r0, 0x080DD1E8, spC, sp10);
    if (temp_r0_2 != 0) {
        sub_08012028(temp_r0_2, 2);
    }
    var_r2 = 0;
    var_r1 = arg0 + 0x258;
loop_5:
    if (*var_r1 == 0) {
        *var_r1 = temp_r0_2;
    } else {
        var_r2 += 1;
        if (var_r2 <= 2) {
            var_r1 = arg0 + 0x258 + (var_r2 * 4);
            goto loop_5;
        }
    }
}
