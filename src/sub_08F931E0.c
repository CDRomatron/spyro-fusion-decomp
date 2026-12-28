/* identical to sub_08F70EB0 (matched), with its names changed by decompdecomp */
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

u16 sub_08F931E0(void *arg0, void *arg1) {
    s32 temp_r1;
    u16 var_r3;

    var_r3 = M2C_FIELD(arg1, u16 *, 0xC);
    if (!(M2C_FIELD(arg1, s32 *, 4) & 0xF0)) {
        M2C_FIELD(arg0, s32 *, 0x30) = -1;
    } else {
        if (var_r3 != 0) {
            M2C_FIELD(arg0, s32 *, 0x30) = -1;
        }
        temp_r1 = M2C_FIELD(arg0, s32 *, 0x30);
        if (temp_r1 == -1) {
            M2C_FIELD(arg0, s32 *, 0x30) = 0x1E;
            M2C_FIELD(arg0, u16 *, 0x34) = var_r3;
        } else if (temp_r1 != 0) {
            M2C_FIELD(arg0, s32 *, 0x30) = (s32) (temp_r1 - 1);
        } else {
            M2C_FIELD(arg0, s32 *, 0x30) = 5;
            var_r3 = M2C_FIELD(arg0, u16 *, 0x34);
        }
    }
    return var_r3;
}
