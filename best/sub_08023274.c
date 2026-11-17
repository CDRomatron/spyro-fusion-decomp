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

void sub_08023274(void *arg0, s32 arg1) {
    s32 temp_r1;
    s32 temp_r1_2;
    void *temp_r1_3;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0xC);
    if (temp_r1 <= 0x12) {
        temp_r1_2 = temp_r1 + 1;
        M2C_FIELD(arg0, s32 *, 0xC) = temp_r1_2;
        temp_r1_3 = M2C_FIELD(arg0, s32 *, 0x18) + (temp_r1_2 * 0x14);
        M2C_FIELD(arg0, void **, 0x14) = temp_r1_3;
        M2C_FIELD(temp_r1_3, s32 *, 0) = arg1;
        M2C_FIELD(temp_r1_3, s32 *, 0xC) = 0x0805E540;
        M2C_FIELD(temp_r1_3, s32 *, 4) = 0;
        M2C_FIELD(temp_r1_3, s8 *, 8) = 0;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), s32 *, 0x10) = 0;
    }
}
