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

s32 sub_0800386C(s32, s32);                         /* extern */

s32 sub_0800DC0C(void *arg0) {
    s32 var_r5;

    var_r5 = 0;
    if (((sub_0800386C(*(s32 *)0x02000ED8, arg0 + 0x178) << 0x18) != 0) || ((s32) (M2C_FIELD(arg0, u8 *, 0x15D) << 0x1C) < 0) || ((s32) (M2C_FIELD(arg0, u8 *, 0x15C) << 0x1A) < 0)) {
        var_r5 = 1;
    }
    return var_r5;
}
