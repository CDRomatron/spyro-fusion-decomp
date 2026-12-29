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

s32 sub_08F913F0();                                 /* extern */
extern void mpAddScreenChild(u8 *, s32, u8);                /* extern */
M2C_UNK sub_08F93920(s32);                          /* extern */
M2C_UNK sub_08F97654();                             /* extern */
M2C_UNK mpAllocateObject(s32);                          /* extern */

void sub_08F9766C(void *arg0) {
    s32 temp_r0;
    s32 temp_r5;

    sub_08F97654();
    M2C_FIELD(arg0, s32 *, 0) = 1;
    temp_r5 = M2C_FIELD(arg0, s32 *, 4);
    mpAllocateObject(0x20);
    temp_r0 = sub_08F913F0();
    M2C_FIELD(arg0, s32 *, 8) = temp_r0;
    mpAddScreenChild(temp_r5, temp_r0, 1);
    sub_08F93920(0x0200E6F0);
}
