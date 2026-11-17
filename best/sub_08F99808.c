/* machine draft (m2c) for agbcc -mthumb-interwork -O2, tried by autopilot */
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

s32 sub_08F99808(void *arg0, s32 arg1) {
    u16 temp_r3;
    u32 temp_r1_2;
    u8 temp_r0;
    u8 temp_r1;

    if ((M2C_FIELD(arg0, s32 *, 4) != arg1) && (M2C_FIELD(arg0, u8 *, 0x12) != 0)) {
        temp_r1 = M2C_FIELD(arg0, u8 *, 0x14);
        if ((M2C_FIELD(arg0, u8 *, 0x10) != 0) && (M2C_FIELD(arg0, s8 *, 0x19) = 0, ((s32) (temp_r1 << 0x18) <= 0))) {
            if (M2C_FIELD(arg0, u8 *, 0x1A) != 0) {
                M2C_FIELD(arg0, u8 *, 0x1A) = 0U;
                M2C_FIELD(arg0, u16 *, 0xE) = (u16) M2C_FIELD(M2C_FIELD(arg0, void **, 0), u16 *, 2);
            } else {
                M2C_FIELD(arg0, u16 *, 0xE) = (u16) (M2C_FIELD(arg0, u16 *, 0xE) + 1);
            }
            temp_r3 = (u16) M2C_FIELD(arg0, u8 *, 0x10);
            temp_r1_2 = temp_r3 >> 8;
            if (temp_r1_2 != 0) {
                M2C_FIELD(arg0, u8 *, 0x10) = (s16) (temp_r1_2 | ((0xFF & temp_r3) << 8));
            }
            M2C_FIELD(arg0, u8 *, 0x14) = (u8) ((u16) M2C_FIELD(arg0, u8 *, 0x10) - 1);
            if ((s32) (s16) M2C_FIELD(arg0, u16 *, 0xE) >= (s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0), u16 *, 2)) {
                M2C_FIELD(arg0, u16 *, 0xE) = 0U;
                M2C_FIELD(arg0, s16 *, 0x1C) = 0;
                M2C_FIELD(arg0, s8 *, 0x16) = 1;
                M2C_FIELD(arg0, u16 *, 0xC) = (u16) (M2C_FIELD(arg0, u16 *, 0xC) + 1);
                if ((s32) (s16) M2C_FIELD(arg0, u16 *, 0xC) >= (s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0), u16 *, 4)) {
                    if (M2C_FIELD(arg0, u8 *, 0x18) != 0) {
                        M2C_FIELD(arg0, u8 *, 0x12) = 0U;
                        M2C_FIELD(arg0, u8 *, 0x10) = 0;
                    }
                    M2C_FIELD(arg0, s8 *, 0x19) = 1;
                    M2C_FIELD(arg0, u16 *, 0xC) = (u16) M2C_FIELD(M2C_FIELD(arg0, void **, 0), u16 *, 6);
                }
            } else {
                M2C_FIELD(arg0, s8 *, 0x16) = 0;
            }
            M2C_FIELD(arg0, s8 *, 0x15) = 1;
        } else {
            M2C_FIELD(arg0, u8 *, 0x14) = (u8) (temp_r1 - 1);
            M2C_FIELD(arg0, s8 *, 0x15) = 0;
        }
        if (!(0xFF & (u16) M2C_FIELD(arg0, u8 *, 0x10))) {
            M2C_FIELD(arg0, s8 *, 0x19) = 1;
        }
        M2C_FIELD(arg0, s32 *, 4) = arg1;
        if (M2C_FIELD(arg0, s32 *, 8) == 0) {
            M2C_FIELD(arg0, s32 *, 8) = arg1;
        }
        temp_r0 = M2C_FIELD(arg0, u8 *, 0x13);
        if (temp_r0 != 0) {
            M2C_FIELD(arg0, u8 *, 0x13) = (u8) (temp_r0 - 1);
        }
    }
    return 0;
}
