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

M2C_UNK _0802B120(s32, s32);                        /* extern */
s32 sub_0801980C(void *);                           /* extern */
M2C_UNK sub_08019870();                             /* extern */
M2C_UNK sub_0802B1B0(s32, s32);                     /* extern */

void sub_08028E3C(void *arg0) {
    s32 temp_r0;
    s32 var_r1;

    sub_08019870();
    temp_r0 = sub_0801980C(arg0);
    if (temp_r0 != M2C_FIELD(arg0, s32 *, 0x3C)) {
        var_r1 = 0x08262DB8;
        if (temp_r0 == 0) {
            var_r1 = 0x08262DA0;
        }
        _0802B120(M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s32 *, 0x20), var_r1);
        sub_0802B1B0(M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s32 *, 0x20), 0);
        M2C_FIELD(arg0, s32 *, 0x3C) = temp_r0;
    }
}
