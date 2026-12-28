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

M2C_UNK sub_08F981A4(s32 *, s32, s32);              /* extern */

void sub_08F8F128(void *arg0, s32 arg1) {
    s32 sp0;
    s32 temp_r3;
    s32 temp_r3_2;

    temp_r3 = M2C_FIELD(arg0, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 8) = (s32) ((s32) ((arg1 + (1 << temp_r3)) - 1) >> temp_r3);
    M2C_FIELD(arg0, s32 *, 0x618) = 0;
    temp_r3_2 = M2C_FIELD(arg0, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x10) = temp_r3_2;
    sp0 = 0;
    sub_08F981A4(&sp0, M2C_FIELD(arg0, s32 *, 0x14) + (temp_r3_2 * 4), ((M2C_FIELD(arg0, s32 *, 0xC) - temp_r3_2) & 0x1FFFFF) | 0x05000000);
}
