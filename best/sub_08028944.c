/* machine draft (m2c) for agbcc -O2, tried by autopilot */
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

M2C_UNK sub_08028E1C();                             /* extern */
u8 *sub_08031410();                                 /* extern */
M2C_UNK sub_08031418();                             /* extern */

void *sub_08028944(void *arg0) {
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r0_5;
    u8 *temp_r0_6;

    sub_08028E1C();
    M2C_FIELD(arg0, s32 *, 0) = 0x02004E88;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    temp_r0 = sub_08031410();
    M2C_FIELD(arg0, s32 *, 0x48) = (s32) M2C_FIELD(temp_r0, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 0x4C) = (s32) M2C_FIELD(temp_r0, s32 *, 4);
    temp_r0_2 = sub_08031410();
    *temp_r0_2 |= 4;
    temp_r0_3 = sub_08031410();
    M2C_FIELD(temp_r0_3, u8 *, 1) = (u8) (M2C_FIELD(temp_r0_3, u8 *, 1) | 8);
    temp_r0_4 = sub_08031410();
    M2C_FIELD(temp_r0_4, u8 *, 1) = (u8) (M2C_FIELD(temp_r0_4, u8 *, 1) | 0x10);
    temp_r0_5 = sub_08031410();
    M2C_FIELD(temp_r0_5, u8 *, 2) = (u8) ((-0x20 & M2C_FIELD(temp_r0_5, u8 *, 2)) | 0xF);
    temp_r0_6 = sub_08031410();
    M2C_FIELD(temp_r0_6, u8 *, 3) = (u8) ((-0x20 & M2C_FIELD(temp_r0_6, u8 *, 3)) | 0xF);
    sub_08031418();
    return arg0;
}
