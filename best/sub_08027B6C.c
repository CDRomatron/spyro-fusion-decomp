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

s32 sub_0800025C(s32, s32);                         /* extern */

s32 sub_08027B6C(void *arg0, void *arg1) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r6;
    s32 temp_r7;
    s32 var_r8;

    temp_r0 = M2C_FIELD(arg1, s32 *, 0) - M2C_FIELD(arg0, s32 *, 0x1E4);
    temp_r4 = temp_r0 * temp_r0;
    temp_r0_2 = M2C_FIELD(arg1, s32 *, 4) - M2C_FIELD(arg0, s32 *, 0x1E8);
    temp_r7 = temp_r0_2 * temp_r0_2;
    if ((temp_r4 < 0) || (temp_r7 < 0)) {
        return 0;
    }
    temp_r6 = M2C_FIELD((void *)0x0805F03C, s32 *, 4);
    var_r8 = 0;
    temp_r4_2 = sub_0800025C(temp_r4, M2C_FIELD((void *)0x0805F03C, s32 *, 0));
    if ((s32) (temp_r4_2 + sub_0800025C(temp_r7, temp_r6)) <= 0x10000) {
        var_r8 = 1;
    }
    return var_r8;
}
