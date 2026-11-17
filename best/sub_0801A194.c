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

M2C_UNK _080368EC();                                /* extern */
M2C_UNK sub_08000288();                             /* extern */
M2C_UNK sub_0803B2F8(s32, s32, s32);                /* extern */

void sub_0801A194(void *arg0) {
    s32 var_r2;

    _080368EC();
    *(s16 *)0x04000208 = 0;
    var_r2 = M2C_FIELD(arg0, s32 *, 8);
    if (var_r2 < 0) {
        var_r2 += 3;
    }
    sub_0803B2F8(M2C_FIELD(arg0, s32 *, 4), 0x02000000, ((u32) (var_r2 << 9) >> 0xB) | 0x04000000);
    sub_08000288();
}
