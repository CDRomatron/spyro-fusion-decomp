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

M2C_UNK sub_0800027C(void *, s32, s32);             /* extern */
void *sub_08019804(void **);                        /* extern */
s32 sub_0801980C();                                 /* extern */

void sub_080165F4(void **arg0) {
    s32 var_r5;
    void *temp_r1;

    var_r5 = sub_0801980C() - 8;
    if (var_r5 < 0) {
        var_r5 += M2C_FIELD(sub_08019804(arg0), s32 *, 0xC);
    }
    temp_r1 = *arg0;
    sub_0800027C(arg0 + M2C_FIELD(temp_r1, s16 *, 0x38), var_r5, M2C_FIELD(temp_r1, s32 *, 0x3C));
}
