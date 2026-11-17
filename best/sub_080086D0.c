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

s32 sub_0800733C(s32, s32);                         /* extern */
s32 sub_08007348(s32, s32);                         /* extern */

s32 sub_080086D0(void *arg0, s32 arg1) {
    s32 temp_r4;
    s32 var_r6;
    void *var_r7;

    var_r6 = 0;
    var_r7 = (void *)0x0805F8A0;
loop_1:
    if (((M2C_FIELD(var_r7, s32 *, 0) == arg1) && (((sub_08007348(M2C_FIELD(arg0, s32 *, 0x48), var_r6) << 0x18) != 0) || ((sub_0800733C(M2C_FIELD(arg0, s32 *, 0x48), var_r6) << 0x18) != 0))) || ((temp_r4 = var_r6 + 1, (M2C_FIELD(var_r7, s32 *, 0xC) == arg1)) && (((sub_08007348(M2C_FIELD(arg0, s32 *, 0x48), temp_r4) << 0x18) != 0) || ((sub_0800733C(M2C_FIELD(arg0, s32 *, 0x48), temp_r4) << 0x18) != 0)))) {
        return 1;
    }
    var_r7 += 0x18;
    var_r6 += 2;
    if (var_r6 > 0xC7) {
        return 0;
    }
    goto loop_1;
}
