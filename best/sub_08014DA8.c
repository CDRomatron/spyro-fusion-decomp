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

void sub_08014DA8(void *arg0, s32 arg1) {
    s32 temp_r3;

    temp_r3 = M2C_FIELD(arg0, s32 *, 0x28);
    if (temp_r3 == 0) {
        if (arg1 != M2C_FIELD(arg0, s32 *, 0x14)) {
            M2C_FIELD(arg0, s32 *, 0x14) = arg1;
            M2C_FIELD(arg0, s32 *, 0x18) = temp_r3;
            M2C_FIELD(arg0, s32 *, 0x1C) = temp_r3;
        }
    } else {
        M2C_FIELD(arg0, s32 *, 0x1E8) = arg1;
        M2C_FIELD(arg0, s32 *, 0x18) = 0;
        M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    }
}
