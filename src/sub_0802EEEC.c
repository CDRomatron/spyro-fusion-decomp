/* identical to sub_08F6D340 (matched), with its names changed by decompdecomp */
/* identical to sub_08F8F16C (matched), with its names changed by decompdecomp */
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

M2C_UNK sub_0803B2F8(s32 *, s32, s32);              /* extern */

void sub_0802EEEC(void *arg0) {
    s32 sp0;
    s32 temp_r3;

    M2C_FIELD(arg0, s32 *, 0x618) = 0;
    temp_r3 = M2C_FIELD(arg0, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x10) = temp_r3;
    sp0 = 0;
    sub_0803B2F8(&sp0, M2C_FIELD(arg0, s32 *, 0x14) + (temp_r3 * 4), ((M2C_FIELD(arg0, s32 *, 0xC) - temp_r3) & 0x1FFFFF) | 0x05000000);
}
