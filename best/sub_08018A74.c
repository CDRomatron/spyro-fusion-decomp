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

void sub_08018A74(void *arg0) {
    s32 var_r1;
    s32 var_r3;
    u32 temp_r2;
    u32 temp_r5;

    temp_r5 = M2C_FIELD(arg0, u32 *, 0x44);
    var_r3 = (s32) (temp_r5 + (temp_r5 >> 0x1F)) >> 1;
    if (var_r3 > 0x7800) {
        var_r3 = 0x7800;
    }
    M2C_FIELD(arg0, s32 *, 0x10) = var_r3;
    temp_r2 = M2C_FIELD(arg0, u32 *, 0x48);
    var_r1 = (s32) (temp_r2 + (temp_r2 >> 0x1F)) >> 1;
    if (var_r1 > 0x5000) {
        var_r1 = 0x5000;
    }
    M2C_FIELD(arg0, s32 *, 0x14) = var_r1;
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) (temp_r5 - var_r3);
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (temp_r2 - var_r1);
}
