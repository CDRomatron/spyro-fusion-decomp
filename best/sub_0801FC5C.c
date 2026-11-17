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

M2C_UNK sub_0800027C(void *, void *, s32);          /* extern */

void sub_0801FC5C(void *arg0) {
    void *temp_r0;
    void *temp_r0_2;
    void *temp_r1;
    void *temp_r2;

    if (*M2C_FIELD(arg0, u8 **, 0x1C0) != 0) {
        temp_r0 = M2C_FIELD(arg0, void **, 0x270);
        temp_r1 = arg0 + 0x1A0;
        temp_r0_2 = temp_r0 + 0x1A0;
        M2C_FIELD(arg0, s32 *, 0x1A0) = (s32) M2C_FIELD(temp_r0, s32 *, 0x1A0);
        M2C_FIELD(temp_r1, s32 *, 4) = (s32) M2C_FIELD(temp_r0_2, s32 *, 4);
        M2C_FIELD(temp_r1, s32 *, 8) = (s32) M2C_FIELD(temp_r0_2, s32 *, 8);
        temp_r2 = M2C_FIELD(arg0, void **, 0);
        sub_0800027C(M2C_FIELD(temp_r2, s16 *, 0x60) + arg0, M2C_FIELD(arg0, void **, 0x270), M2C_FIELD((temp_r2 + 0x60), s32 *, 4));
    }
}
