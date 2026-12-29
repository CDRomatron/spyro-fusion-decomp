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

u16 sub_08F6C0D4(s32);                              /* extern */
extern s32 spawnMpObjectFromRectCorner(void *, s32);                  /* extern */
s32 sub_08F6DF5C(void *);                           /* extern */

void sub_08F6DD6C(void *arg0) {
    s32 *temp_r4;
    s32 temp_r0_2;
    u8 *temp_r0;

    temp_r0 = M2C_FIELD(arg0, u8 **, 0x18);
    if ((temp_r0 == NULL) || (*temp_r0 == 0)) {
        temp_r4 = M2C_FIELD(arg0, s32 **, 8);
        if ((s32) *temp_r4 < sub_08F6DF5C(arg0)) {
            temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x10) - 1;
            M2C_FIELD(arg0, s32 *, 0x10) = temp_r0_2;
            if (temp_r0_2 == 0) {
                spawnMpObjectFromRectCorner(arg0, sub_08F6C0D4(M2C_FIELD(arg0, s32 *, 0xC)));
                M2C_FIELD(arg0, s32 *, 0x10) = 0x3C;
            }
        }
    }
}
