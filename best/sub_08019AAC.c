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

M2C_UNK _0802B0DC(void *, s32, s32);                /* extern */
s32 sub_080198C8(void *);                           /* extern */
M2C_UNK sub_0801990C(void *, u8);                   /* extern */

void sub_08019AAC(void *arg0, u8 arg1) {
    s32 var_r4;
    u8 temp_r4;
    void *temp_r1;

    temp_r4 = arg1;
    sub_0801990C(arg0, temp_r4);
    if (temp_r4 != 0) {
        var_r4 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x138), s32 *, 0xC);
    } else {
        var_r4 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x138), s32 *, 8);
    }
    if ((sub_080198C8(arg0) << 0x18) == 0) {
        var_r4 = 0x08262C38;
    }
    temp_r1 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x134), void **, 0x20);
    if (M2C_FIELD(temp_r1, s32 *, 8) != var_r4) {
        _0802B0DC(temp_r1, var_r4, 0);
    }
}
