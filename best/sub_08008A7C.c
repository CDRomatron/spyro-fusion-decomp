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
M2C_UNK sub_08019870(void *);                       /* extern */
M2C_UNK sub_0801B5F8(s32);                          /* extern */

void sub_08008A7C(void *arg0) {
    void **temp_r0;
    void **temp_r0_2;
    void **temp_r0_3;
    void *temp_r2;
    void *temp_r2_2;
    void *temp_r2_3;

    if ((s32) M2C_FIELD(arg0, s32 *, 0x44) <= 0) {
        sub_0801B5F8(0x0805DB68);
    }
    temp_r0 = M2C_FIELD(arg0, void ***, 0x38);
    temp_r2 = *temp_r0;
    sub_08000278(temp_r0 + M2C_FIELD(temp_r2, s16 *, 0x10), M2C_FIELD(temp_r2, s32 *, 0x14));
    temp_r0_2 = M2C_FIELD(arg0, void ***, 0x3C);
    temp_r2_2 = *temp_r0_2;
    sub_08000278(temp_r0_2 + M2C_FIELD(temp_r2_2, s16 *, 0x10), M2C_FIELD(temp_r2_2, s32 *, 0x14));
    temp_r0_3 = M2C_FIELD(arg0, void ***, 0x40);
    temp_r2_3 = *temp_r0_3;
    sub_08000278(temp_r0_3 + M2C_FIELD(temp_r2_3, s16 *, 0x10), M2C_FIELD(temp_r2_3, s32 *, 0x14));
    sub_08019870(arg0);
}
