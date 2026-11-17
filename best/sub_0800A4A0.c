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

M2C_UNK _08029B0C(s32, s32, s32);                   /* extern */
M2C_UNK sub_0801B5F8(s32);                          /* extern */
s32 sub_08027BD8(s32);                              /* extern */
M2C_UNK sub_08027BE4(s32);                          /* extern */
s32 sub_08029C8C();                                 /* extern */

void sub_0800A4A0(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, u8 *, 0x6C) == 0) {
        if (M2C_FIELD(arg0, u8 *, 0x6D) == 0) {
            _08029B0C(sub_08029C8C(), 0x080E88C4, 0x100);
            sub_08027BE4(arg1);
            M2C_FIELD(arg0, u8 *, 0x6C) = 1U;
        }
        if (M2C_FIELD(arg0, u8 *, 0x6C) != 0) {
            goto block_4;
        }
    } else {
block_4:
        if (((sub_08027BD8(arg1) << 0x18) != 0) && (M2C_FIELD(arg0, u8 *, 0x6D) == 0)) {
            sub_0801B5F8(0x0805DC1C);
        }
    }
}
