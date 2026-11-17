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

void sub_0800E230(void *arg0, void *arg1) {
    u32 temp_r2_2;
    u32 temp_r4;
    void *temp_r2;

    temp_r2 = arg1 + 0x170;
    temp_r4 = M2C_FIELD(temp_r2, u8 *, 4) << 8;
    temp_r2_2 = M2C_FIELD(temp_r2, u8 *, 5) << 8;
    M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg1, s32 *, 0x178) - (temp_r4 >> 1));
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg1, s32 *, 0x17C) - (temp_r2_2 >> 1));
    M2C_FIELD(arg0, u32 *, 8) = temp_r4;
    M2C_FIELD(arg0, u32 *, 0xC) = temp_r2_2;
}
