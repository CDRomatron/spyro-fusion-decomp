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

void sub_08027970(void *arg0) {
    s32 temp_r1;
    s32 temp_r5;
    void *temp_r1_2;
    void *temp_r2;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x308);
    temp_r5 = M2C_FIELD(arg0, s32 *, 0x2E4);
    temp_r2 = arg0 + 0x1EC;
    if (M2C_FIELD(temp_r2, s32 *, 8) != temp_r1) {
        _0802B0DC(temp_r2, temp_r1, 0);
    }
    temp_r1_2 = arg0 + 0x258;
    if (M2C_FIELD(temp_r1_2, s32 *, 8) != temp_r5) {
        _0802B0DC(temp_r1_2, temp_r5, 0);
    }
}
