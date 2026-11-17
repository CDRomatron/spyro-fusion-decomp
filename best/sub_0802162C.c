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

M2C_UNK sub_0800027C(void *, s32, s32);             /* extern */
M2C_UNK sub_08000344(void *, s32, s32, s32);        /* extern */

void sub_0802162C(void *arg0) {
    void *temp_r0;
    void *temp_r1;
    void *temp_r3;

    temp_r0 = M2C_FIELD(arg0, void **, 0x1BC);
    sub_08000344(temp_r0, 0 - M2C_FIELD(temp_r0, s32 *, 0xC), M2C_FIELD(M2C_FIELD(arg0, void **, 0x1DC), s32 *, 0x18), 0 - M2C_FIELD(temp_r0, s32 *, 0x14));
    temp_r1 = M2C_FIELD(arg0, void **, 0x1C0);
    temp_r3 = M2C_FIELD(temp_r1, void **, 0x30);
    sub_0800027C(temp_r1 + M2C_FIELD(temp_r3, s16 *, 0x18), M2C_FIELD(temp_r1, u8 *, 0x28) ^ 1, M2C_FIELD(temp_r3, s32 *, 0x1C));
}
