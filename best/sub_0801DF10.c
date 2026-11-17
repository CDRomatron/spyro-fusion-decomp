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

u32 sub_08000278(void *, s32);                      /* extern */
M2C_UNK sub_0800032C(s32, M2C_UNK *);               /* extern */
M2C_UNK sub_0801D400(void *, s32, s32);             /* extern */

void sub_0801DF10(void *arg0) {
    M2C_UNK sp0;
    s32 var_r1;
    s32 var_r1_2;
    void *temp_r1;
    void *temp_r1_2;
    void *var_r0;

    var_r1 = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x260) > 0xD7) {
        var_r1 = 1;
    }
    if (var_r1 == 0) {
        temp_r1 = M2C_FIELD(arg0, void **, 0);
        if ((sub_08000278(arg0 + M2C_FIELD(temp_r1, s16 *, 0xC8), M2C_FIELD((temp_r1 + 0xC8), s32 *, 4)) >> 4) & 1) {
            var_r0 = (void *)0x0805E320;
            goto block_10;
        }
    }
    var_r1_2 = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x260) <= 0x13) {
        var_r1_2 = 1;
    }
    if (var_r1_2 == 0) {
        temp_r1_2 = M2C_FIELD(arg0, void **, 0);
        if ((sub_08000278(arg0 + M2C_FIELD(temp_r1_2, s16 *, 0xC8), M2C_FIELD((temp_r1_2 + 0xC8), s32 *, 4)) >> 5) & 1) {
            var_r0 = (void *)0x0805E32C;
block_10:
            sp0 = (s32) M2C_FIELD(var_r0, s32 *, 0);
            M2C_FIELD(&sp0, s32 *, 4) = (s32) M2C_FIELD(var_r0, s32 *, 4);
            M2C_FIELD(&sp0, s32 *, 8) = (s32) M2C_FIELD(var_r0, s32 *, 8);
            sub_0800032C(M2C_FIELD(arg0, s32 *, 0x1BC), &sp0);
            return;
        }
    }
    sub_0801D400(arg0, 1, 0);
}
