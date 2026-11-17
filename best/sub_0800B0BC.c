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

u32 sub_08000254(s32, s32);                         /* extern */

s32 sub_0800B0BC(void *arg0) {
    s32 var_r5;

    var_r5 = 0;
    if ((M2C_FIELD(arg0, u8 *, 0x2B8) != 0) || ((u32) M2C_FIELD(arg0, u32 *, 0xA0) > sub_08000254(*(s32 *)0x02000D90 * 0x3E8, 0x3C))) {
        var_r5 = 1;
    }
    return var_r5;
}
