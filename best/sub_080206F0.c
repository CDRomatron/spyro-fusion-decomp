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

M2C_UNK sub_0801B5F8(s32);                          /* extern */

void sub_080206F0(void *arg0) {
    s32 temp_r0;
    s32 temp_r2;
    s32 var_r4;

    var_r4 = 0;
    temp_r2 = M2C_FIELD(arg0, s32 *, 0x17C);
    temp_r0 = M2C_FIELD((arg0 + 0x170), u8 *, 5) << 7;
    if ((s32) (temp_r2 - temp_r0) > (s32) M2C_FIELD(*(void **)0x020070D4, s32 *, 8)) {
        var_r4 = 1;
    }
    if ((((u32) (temp_r2 + temp_r0) >> 0x1F) != 0) || (var_r4 != 0)) {
        sub_0801B5F8(0x0805DC1C);
    }
}
