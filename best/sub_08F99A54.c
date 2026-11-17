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

/* Warning: missing "bx $lr" in last block of sub_08F99A54 (_08F99AE8). */

M2C_UNK sub_08F99F50(void *);                       /* extern */
u8 sub_08F9A0CC(void *, void *, s32, s32);          /* extern */

void *sub_08F99A54(void *arg0, void *arg1) {
    u16 temp_r0;
    u8 temp_r1;
    u8 var_r0;

    if (M2C_FIELD(arg1, u8 *, 0x13) != 0) {
        M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    }
    if (M2C_FIELD(arg1, u8 *, 0x12) != 0) {
        if ((s16) M2C_FIELD(arg0, u16 *, 0x24) != 0) {
            temp_r0 = M2C_FIELD(arg0, u16 *, 0x24) - 1;
            M2C_FIELD(arg0, u16 *, 0x24) = temp_r0;
            if ((temp_r0 << 0x10) == 0) {
                return arg0;
            }
        }
        if ((M2C_FIELD(arg1, u16 *, 0x10) != 0) && (M2C_FIELD(arg1, u8 *, 0x15) != 0)) {
            return arg0;
        }
        goto block_9;
    }
block_9:
    temp_r1 = M2C_FIELD(arg0, u8 *, 0x15);
    if ((M2C_FIELD(arg0, s32 *, 0x2C) != 0) && (temp_r1 == 0)) {
        if (M2C_FIELD(arg0, u8 *, 0x12) != 0) {
            return arg0;
        }
        goto block_16;
    }
    M2C_FIELD(arg0, u8 *, 0x15) = (u8) (temp_r1 - 1);
block_16:
    sub_08F99F50(arg0);
    if (M2C_FIELD(arg0, u8 *, 0) == 0) {
        var_r0 = sub_08F9A0CC(arg0, arg1, M2C_FIELD(arg1, s32 *, 0), 0);
    } else {
        var_r0 = 0;
    }
    return (void *) var_r0;
}
