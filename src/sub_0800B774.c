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

M2C_UNK setSpriteAnimationMode(s32, s32);                     /* extern */

void sub_0800B774(void *arg0, s32 arg1) {
    u32 temp_r0;

    temp_r0 = arg1 - 1;
    switch (temp_r0) {
    case 3:
        setSpriteAnimationMode(M2C_FIELD(arg0, s32 *, 0x1C0), 0);
        break;
    case 0:
    case 2:
    case 5:
        setSpriteAnimationMode(M2C_FIELD(arg0, s32 *, 0x1C0), 2);
        break;
    case 4:
        setSpriteAnimationMode(M2C_FIELD(arg0, s32 *, 0x1C0), 2);
        break;
    }
    M2C_FIELD(arg0, s32 *, 0x1DC) = arg1;
}
