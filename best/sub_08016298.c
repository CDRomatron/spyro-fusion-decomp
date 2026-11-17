/* machine draft (m2c) for agbcc -O2 -mthumb-interwork, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK sub_0802B0C8(void *, u8);                   /* extern */

void sub_08016298(void *arg0, u8 arg1) {
    u8 temp_r4;

    temp_r4 = arg1;
    sub_0802B0C8(arg0, temp_r4);
    M2C_FIELD(arg0, u8 *, 0x37) = (u8) ((-0x11 & M2C_FIELD(arg0, u8 *, 0x37)) | ((temp_r4 & 1) * 0x10));
}
