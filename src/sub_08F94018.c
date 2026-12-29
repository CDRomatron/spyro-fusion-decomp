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

M2C_UNK initMpLinkConnection();                             /* extern */
M2C_UNK sub_08F8EEC0();                             /* extern */
M2C_UNK sub_08F93144(void *, s32);                  /* extern */
s32 sub_08F95DA0();                                 /* extern */
M2C_UNK sub_08F95F6C(s32, s32);                     /* extern */
M2C_UNK sub_08F96F74();                             /* extern */

void sub_08F94018(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0) = 0x03000BB4;
    sub_08F8EEC0();
    sub_08F8EEC0();
    sub_08F8EEC0();
    sub_08F8EEC0();
    if (M2C_FIELD(arg0, u8 *, 0x50) == 0) {
        sub_08F96F74();
    }
    sub_08F8EEC0();
    sub_08F8EEC0();
    sub_08F8EEC0();
    sub_08F8EEC0();
    initMpLinkConnection();
    sub_08F95F6C(sub_08F95DA0(), *(s32 *)0x0200F48C);
    sub_08F93144(arg0, arg1);
}
