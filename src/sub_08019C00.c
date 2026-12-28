/* machine draft (m2c) for agbcc -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void sub_08019C00(void *arg0) {
    s32 temp_r1;
    s32 temp_r1_2;

    if (M2C_FIELD(arg0, u8 *, 0x24) != 0) {
        temp_r1 = M2C_FIELD(arg0, s32 *, 0x10);
        if (temp_r1 <= 0) {
            M2C_FIELD(arg0, s32 *, 0x10) = (s32) (temp_r1 + M2C_FIELD(arg0, s32 *, 0x14));
        } else {
            M2C_FIELD(arg0, s32 *, 0x10) = (s32) (temp_r1 + M2C_FIELD(arg0, s32 *, 0x18));
            M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) + M2C_FIELD(arg0, s32 *, 0x20));
        }
        M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) + M2C_FIELD(arg0, s32 *, 0x1C));
        return;
    }
    temp_r1_2 = M2C_FIELD(arg0, s32 *, 0x10);
    if (temp_r1_2 <= 0) {
        M2C_FIELD(arg0, s32 *, 0x10) = (s32) (temp_r1_2 + M2C_FIELD(arg0, s32 *, 0x14));
    } else {
        M2C_FIELD(arg0, s32 *, 0x10) = (s32) (temp_r1_2 + M2C_FIELD(arg0, s32 *, 0x18));
        M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) + M2C_FIELD(arg0, s32 *, 0x1C));
    }
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) + M2C_FIELD(arg0, s32 *, 0x20));
}
