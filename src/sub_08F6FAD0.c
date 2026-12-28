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

M2C_UNK sub_08F6FF20(void *, void *);               /* extern */
M2C_UNK sub_08F717FC(void *);                       /* extern */
M2C_UNK sub_08F726CC(s32, s32);                     /* extern */
M2C_UNK sub_08F76140(void *);                       /* extern */

void sub_08F6FAD0(void *arg0, s32 arg1) {
    s32 temp_r0;

    M2C_FIELD(arg0, s32 *, 0) = 0x03000A1C;
    sub_08F717FC(arg0);
    sub_08F6FF20(arg0, arg0 + 8);
    sub_08F6FF20(arg0, arg0 + 4);
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x14);
    if (temp_r0 != 0) {
        sub_08F726CC(temp_r0, 3);
    }
    M2C_FIELD(arg0, s32 *, 0) = 0x03000744;
    if (1 & arg1) {
        sub_08F76140(arg0);
    }
}
