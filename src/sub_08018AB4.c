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

void sub_08018AB4(void *arg0, void *arg1) {
    s32 temp_r0;
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 temp_r2;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r1;

    temp_r2 = M2C_FIELD(arg1, s32 *, 0) & 0xFFFFFF00;
    M2C_FIELD(arg1, s32 *, 0) = temp_r2;
    M2C_FIELD(arg1, s32 *, 4) = (s32) (M2C_FIELD(arg1, s32 *, 4) & 0xFFFFFF00);
    if (M2C_FIELD(arg0, u8 *, 0x34) == 0) {
        var_r0 = temp_r2;
        temp_r1 = M2C_FIELD(arg0, s32 *, 0x10);
        if (var_r0 < temp_r1) {
            var_r0 = temp_r1;
        }
        M2C_FIELD(arg1, s32 *, 0) = var_r0;
        temp_r1_2 = M2C_FIELD(arg0, s32 *, 0x18);
        if (var_r0 > temp_r1_2) {
            var_r0 = temp_r1_2;
        }
        M2C_FIELD(arg1, s32 *, 0) = var_r0;
    }
    if (M2C_FIELD(arg0, u8 *, 0x35) == 0) {
        var_r0_2 = M2C_FIELD(arg1, s32 *, 4);
        temp_r1_3 = M2C_FIELD(arg0, s32 *, 0x14);
        if (var_r0_2 < temp_r1_3) {
            var_r0_2 = temp_r1_3;
        }
        M2C_FIELD(arg1, s32 *, 4) = var_r0_2;
        var_r1 = var_r0_2;
        temp_r0 = M2C_FIELD(arg0, s32 *, 0x1C);
        if (var_r1 > temp_r0) {
            var_r1 = temp_r0;
        }
        M2C_FIELD(arg1, s32 *, 4) = var_r1;
    }
}
