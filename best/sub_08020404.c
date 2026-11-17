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

M2C_UNK sub_08000278(void *, s32);                  /* extern */
M2C_UNK sub_0800027C(void *, u8, s32);              /* extern */

void sub_08020404(void *arg0) {
    u8 temp_r1;
    void *temp_r0;
    void *temp_r0_2;
    void *temp_r1_2;
    void *temp_r2;
    void *temp_r3;

    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C0), u8 *, 0) != 0) {
        temp_r1 = M2C_FIELD(arg0, u8 *, 0x290) ^ 1;
        M2C_FIELD(arg0, u8 *, 0x290) = temp_r1;
        temp_r0 = M2C_FIELD(arg0, void **, 0x1C0);
        temp_r3 = M2C_FIELD(temp_r0, void **, 0x30);
        sub_0800027C(temp_r0 + M2C_FIELD(temp_r3, s16 *, 0x20), temp_r1, M2C_FIELD(temp_r3, s32 *, 0x24));
        temp_r0_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x258), void **, 0x1C0);
        temp_r2 = M2C_FIELD(temp_r0_2, void **, 0x30);
        sub_0800027C(temp_r0_2 + M2C_FIELD(temp_r2, s16 *, 0x20), M2C_FIELD(arg0, u8 *, 0x290), M2C_FIELD(temp_r2, s32 *, 0x24));
        temp_r1_2 = M2C_FIELD(arg0, void **, 0);
        sub_08000278(arg0 + M2C_FIELD(temp_r1_2, s16 *, 0x128), M2C_FIELD((temp_r1_2 + 0x128), s32 *, 4));
    }
}
