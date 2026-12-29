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

M2C_UNK mpDestroyScreen(void *, void *);               /* extern */
M2C_UNK sub_08F93910(void *);                       /* extern */
M2C_UNK sub_08F94194(s32, s32);                     /* extern */
M2C_UNK sub_08F98188(void *);                       /* extern */

void sub_08F91468(void *arg0, s32 arg1) {
    s32 temp_r0;

    M2C_FIELD(arg0, s32 *, 0) = 0x03000924;
    sub_08F93910(arg0);
    mpDestroyScreen(arg0, arg0 + 8);
    mpDestroyScreen(arg0, arg0 + 4);
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x14);
    if (temp_r0 != 0) {
        sub_08F94194(temp_r0, 3);
    }
    M2C_FIELD(arg0, s32 *, 0) = 0x0300074C;
    if (1 & arg1) {
        sub_08F98188(arg0);
    }
}
