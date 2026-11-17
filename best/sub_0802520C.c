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

void *sub_08018AAC(s32);                            /* extern */
void *sub_08018AB0(s32);                            /* extern */

void sub_0802520C(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r0_2;
    s32 temp_r0_4;
    s32 temp_r1;
    s32 temp_r1_2;
    s32 var_r2;
    s32 var_r4;
    s32 var_r5;
    void *temp_r0;
    void *temp_r0_3;

    var_r4 = arg1;
    var_r5 = arg2;
    temp_r0 = sub_08018AB0(M2C_FIELD(arg0, s32 *, 0x2C));
    temp_r1 = M2C_FIELD(temp_r0, s32 *, 0);
    if (var_r4 < temp_r1) {
        var_r4 = temp_r1;
    }
    temp_r0_2 = M2C_FIELD(temp_r0, s32 *, 4);
    if (var_r5 < temp_r0_2) {
        var_r5 = temp_r0_2;
    }
    temp_r0_3 = sub_08018AAC(M2C_FIELD(arg0, s32 *, 0x2C));
    temp_r1_2 = M2C_FIELD(temp_r0_3, s32 *, 0);
    if (var_r4 > temp_r1_2) {
        var_r4 = temp_r1_2;
    }
    M2C_FIELD(arg0, s32 *, 0x24) = var_r4;
    var_r2 = var_r5;
    temp_r0_4 = M2C_FIELD(temp_r0_3, s32 *, 4);
    if (var_r2 > temp_r0_4) {
        var_r2 = temp_r0_4;
    }
    M2C_FIELD(arg0, s32 *, 0x28) = var_r2;
}
