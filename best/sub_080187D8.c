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

M2C_UNK sub_08018B18(void *, s32 *);                /* extern */
M2C_UNK sub_08018B3C(void *, s32 *);                /* extern */
M2C_UNK sub_08018BA8(void *, s32, s32);             /* extern */
M2C_UNK sub_08018D40(void *, s32, s32);             /* extern */
M2C_UNK sub_08018D7C(void *, s32, s32);             /* extern */
M2C_UNK sub_080311CC(s32, s32);                     /* extern */
M2C_UNK sub_080311DC(s32, s32);                     /* extern */

void sub_080187D8(void *arg0, void *arg1) {
    s32 sp0;
    s32 sp4;
    s32 temp_r0;
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r2;
    s32 temp_r2_2;
    s32 temp_r7;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r0_4;

    sp0 = M2C_FIELD(arg1, s32 *, 0);
    sp4 = M2C_FIELD(arg1, s32 *, 4);
    sub_08018B18(arg0, &sp0);
    sub_08018B3C(arg0, &sp0);
    sub_080311DC(M2C_FIELD(arg0, s32 *, 0x64), (s32) (M2C_FIELD(arg0, s32 *, 0x20) - M2C_FIELD(arg0, s32 *, 0x10)) >> 8);
    sub_080311CC(M2C_FIELD(arg0, s32 *, 0x64), (s32) (M2C_FIELD(arg0, s32 *, 0x24) - M2C_FIELD(arg0, s32 *, 0x14)) >> 8);
    temp_r2 = M2C_FIELD(arg0, s32 *, 0x20);
    temp_r1 = M2C_FIELD(arg0, s32 *, 0x10);
    var_r0 = ((s32) (temp_r2 - temp_r1) >> 8) & ~0xF;
    if (var_r0 < 0) {
        var_r0 += 0xF;
    }
    temp_r0 = var_r0 >> 4;
    var_r0_2 = ((s32) ((temp_r2 + temp_r1) - 1) >> 8) & ~0xF;
    if (var_r0_2 < 0) {
        var_r0_2 += 0xF;
    }
    temp_r7 = var_r0_2 >> 4;
    temp_r2_2 = M2C_FIELD(arg0, s32 *, 0x24);
    temp_r1_2 = M2C_FIELD(arg0, s32 *, 0x14);
    var_r0_3 = ((s32) (temp_r2_2 - temp_r1_2) >> 8) & ~0xF;
    if (var_r0_3 < 0) {
        var_r0_3 += 0xF;
    }
    var_r0_4 = ((s32) ((temp_r2_2 + temp_r1_2) - 1) >> 8) & ~0xF;
    if (var_r0_4 < 0) {
        var_r0_4 += 0xF;
    }
    sub_08018D40(arg0, temp_r0, temp_r7);
    sub_08018D7C(arg0, var_r0_3 >> 4, var_r0_4 >> 4);
    sub_08018BA8(arg0, temp_r0, temp_r7);
}
