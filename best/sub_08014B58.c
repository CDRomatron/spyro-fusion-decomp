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

void sub_08014B58(void *arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x30) + arg1;
    M2C_FIELD(arg0, s32 *, 0x30) = temp_r0;
    if (temp_r0 < 0) {
        M2C_FIELD(arg0, s32 *, 0x30) = 0;
    } else if (temp_r0 > 0x3E7) {
        M2C_FIELD(arg0, s32 *, 0x30) = 0x3E7;
    }
    M2C_FIELD(arg0, s32 *, 0x1C0) = arg1;
    M2C_FIELD(arg0, s8 *, 0x1BC) = 1;
}
