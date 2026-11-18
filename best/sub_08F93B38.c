/* machine draft (m2c) for agbcc -Os, tried by autopilot */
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

M2C_UNK sub_08F8D27C(void *, s32);                  /* extern */
M2C_UNK sub_08F93998(void *, s32, s32);             /* extern */
M2C_UNK sub_08F939C8(void *, s32);                  /* extern */
M2C_UNK sub_08F93AF8(void *, s32);                  /* extern */

void sub_08F93B38(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp0;
    s32 sp4;
    s32 *temp_r0;
    s32 temp_r1;
    s32 temp_r6;
    s32 var_r5;
    s32 var_r7;
    s32 var_r9;
    void *temp_r0_2;

    sp0 = arg2;
    sp4 = arg3;
    var_r9 = 0;
    if (arg3 > 0) {
        var_r7 = arg2 * 4;
        var_r5 = arg1;
        do {
            temp_r6 = sp0 + var_r9;
            temp_r0 = arg0 + 0x154 + var_r7;
            *temp_r0 = 0;
            sub_08F93AF8(arg0, temp_r6);
            sub_08F8D27C(arg0 + 0x104, temp_r6);
            sub_08F939C8(arg0, var_r5);
            temp_r1 = M2C_FIELD(arg0, s32 *, 0x100);
            if (temp_r1 <= 0xF) {
                temp_r0_2 = arg0 + (temp_r1 * 0x10);
                M2C_FIELD(arg0, s32 *, 0x100) = (s32) (temp_r1 + 1);
                M2C_FIELD(temp_r0_2, s32 *, 0) = var_r5;
                M2C_FIELD(temp_r0_2, s32 *, 4) = temp_r6;
                M2C_FIELD(temp_r0_2, s32 *, 8) = 0;
                M2C_FIELD(temp_r0_2, s32 *, 0xC) = 0;
            }
            sub_08F93998(arg0, temp_r6, var_r5);
            *temp_r0 = var_r5;
            var_r7 += 4;
            var_r5 += 0x20;
            var_r9 += 1;
        } while (var_r9 < sp4);
    }
}
