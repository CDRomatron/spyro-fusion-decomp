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

M2C_UNK _0802B0DC(s32, s32, s32);                   /* extern */
M2C_UNK sub_080198E0(void *, u8);                   /* extern */

void sub_08019A7C(void *arg0, u8 arg1) {
    u8 temp_r1;

    temp_r1 = arg1;
    if (temp_r1 == 0) {
        _0802B0DC(M2C_FIELD(M2C_FIELD(arg0, void **, 0x134), s32 *, 0x20), 0x08262C38, 0);
    }
    sub_080198E0(arg0, temp_r1);
}
