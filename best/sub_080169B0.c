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
M2C_UNK sub_0801695C(void *);                       /* extern */

void sub_080169B0(void *arg0) {
    void *temp_r0;
    void *temp_r3;

    temp_r0 = M2C_FIELD(arg0, void **, 0x1C0);
    temp_r3 = M2C_FIELD(temp_r0, void **, 0x30);
    sub_0800027C(temp_r0 + M2C_FIELD(temp_r3, s16 *, 0x18), 1 ^ M2C_FIELD(temp_r0, u8 *, 0x28), M2C_FIELD(temp_r3, s32 *, 0x1C));
    sub_0801695C(arg0);
}
