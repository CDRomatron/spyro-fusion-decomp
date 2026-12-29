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

u16 mpRandomBelow(s32, s32);                         /* extern */
M2C_UNK sub_08F96CE0(void *);                       /* extern */
M2C_UNK sub_08F974B4(s32 *, void *, s32);           /* extern */

typedef struct { s32 v[2]; } Block2_s32;
void sub_08F96C10(void *arg0) {
    s32 sp0[2];
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x5C) - 1;
    M2C_FIELD(arg0, s32 *, 0x5C) = temp_r0;
    if (temp_r0 <= 0) {
        M2C_FIELD(arg0, s32 *, 0x5C) = (s32) mpRandomBelow(M2C_FIELD(arg0, s32 *, 0x60), 0x12C);
        M2C_FIELD(arg0, s32 *, 0xC) = (s32) (mpRandomBelow(M2C_FIELD(arg0, s32 *, 0x60), 0x100) - 0x80);
        M2C_FIELD(arg0, s32 *, 0x10) = (s32) (mpRandomBelow(M2C_FIELD(arg0, s32 *, 0x60), 0x100) - 0x80);
    }
    if (M2C_FIELD(arg0, s32 *, 0x18) != 4) {
        M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) + M2C_FIELD(arg0, s32 *, 0xC));
        M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) + M2C_FIELD(arg0, s32 *, 0x10));
        sub_08F974B4(sp0, arg0 + 4, M2C_FIELD(arg0, s32 *, 0x58));
        *((Block2_s32 *) (((char *) arg0) + 0x4)) = *((Block2_s32 *) (&sp0[0]));
    }
    sub_08F96CE0(arg0);
}
