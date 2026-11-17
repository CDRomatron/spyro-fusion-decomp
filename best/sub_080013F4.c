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

M2C_UNK _0802FB48(void *);                          /* extern */
M2C_UNK sub_08000278(void *, s32);                  /* extern */
M2C_UNK sub_08001684(void *);                       /* extern */

void sub_080013F4(void *arg0) {
    s32 *var_r1;
    s32 *var_r1_2;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 var_r0;
    s32 var_r0_2;
    void **temp_r0_5;
    void *temp_r2;

    if ((M2C_FIELD(arg0, s32 *, 0x1F4) != M2C_FIELD(arg0, s32 *, 0x1F8)) && (M2C_FIELD(arg0, u8 *, 0x1DE) == 0)) {
        temp_r0 = M2C_FIELD(arg0, s32 *, 0x1E4);
        if (temp_r0 < 0) {
            M2C_FIELD(arg0, s32 *, 0x1E4) = (s32) (temp_r0 + 0xFFFFFED4);
        }
        temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x1E4);
        if (temp_r0_2 > 0) {
            M2C_FIELD(arg0, s32 *, 0x1E4) = (s32) (temp_r0_2 + 0x12C);
        }
    }
    if ((M2C_FIELD(arg0, u8 *, 0x1DD) != 0) || (M2C_FIELD(arg0, u8 *, 0x1DE) != 0)) {
        var_r1 = arg0 + 0x1F0;
        var_r0 = 0;
        goto block_11;
    }
    var_r1 = arg0 + 0x1F0;
    temp_r0_3 = M2C_FIELD(arg0, s32 *, 0x1F0);
    if (temp_r0_3 <= 0x63) {
        var_r0 = temp_r0_3 + 1;
block_11:
        *var_r1 = var_r0;
    }
    if ((M2C_FIELD(arg0, u8 *, 0x1DC) != 0) || (M2C_FIELD(arg0, u8 *, 0x1DE) != 0)) {
        var_r1_2 = arg0 + 0x1EC;
        var_r0_2 = 0;
        goto block_17;
    }
    var_r1_2 = arg0 + 0x1EC;
    temp_r0_4 = M2C_FIELD(arg0, s32 *, 0x1EC);
    if (temp_r0_4 <= 0x63) {
        var_r0_2 = temp_r0_4 + 1;
block_17:
        *var_r1_2 = var_r0_2;
    }
    if ((s32) M2C_FIELD(arg0, s32 *, 0x1EC) > 2) {
        sub_08001684(arg0);
    }
    if (M2C_FIELD(arg0, u8 *, 0x1DE) == 0) {
        M2C_FIELD(arg0, s32 *, 0x178) = (s32) (M2C_FIELD(arg0, s32 *, 0x178) + M2C_FIELD(arg0, s32 *, 0x1E0));
        M2C_FIELD(arg0, s32 *, 0x17C) = (s32) (M2C_FIELD((arg0 + 0x178), s32 *, 4) + M2C_FIELD(arg0, s32 *, 0x1E4));
    }
    temp_r0_5 = M2C_FIELD(arg0, void ***, 0x1FC);
    temp_r2 = *temp_r0_5;
    sub_08000278(temp_r0_5 + M2C_FIELD(temp_r2, s16 *, 0x10), M2C_FIELD(temp_r2, s32 *, 0x14));
    _0802FB48(arg0);
}
