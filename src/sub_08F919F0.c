/* identical to sub_08F70090 (matched), with its names changed by decompdecomp */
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

u8 sub_08F8EB98();                                  /* extern */
s32 mpGetPlayerCount();                                 /* extern */
M2C_UNK sub_08F93164(void *);                       /* extern */

void sub_08F919F0(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x48) = (s32) (M2C_FIELD(arg0, s32 *, 0x48) + 1);
    sub_08F93164(arg0);
    M2C_FIELD(arg0, s32 *, 0x40) = (s32) sub_08F8EB98();
    M2C_FIELD(arg0, s32 *, 0x44) = mpGetPlayerCount();
}
