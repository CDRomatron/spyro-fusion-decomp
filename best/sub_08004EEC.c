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
M2C_UNK sub_08005938(void *);                       /* extern */
M2C_UNK sub_08005A50(void *);                       /* extern */
M2C_UNK sub_0801D97C(void *);                       /* extern */
void *sub_0801E6C8(void *);                         /* extern */

void sub_08004EEC(void *arg0) {
    s32 temp_r0;
    void **temp_r0_2;
    void **temp_r0_3;
    void *temp_r2;
    void *temp_r2_2;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x280);
    if (temp_r0 > 0) {
        M2C_FIELD(arg0, s32 *, 0x280) = (s32) (temp_r0 - 1);
    }
    if (M2C_FIELD(arg0, u8 *, 0x268) != 0) {
        temp_r0_2 = M2C_FIELD(arg0, void ***, 0x260);
        temp_r2 = *temp_r0_2;
        sub_08000278(temp_r0_2 + M2C_FIELD(temp_r2, s16 *, 0x10), M2C_FIELD(temp_r2, s32 *, 0x14));
    }
    if (M2C_FIELD(arg0, u8 *, 0x269) != 0) {
        temp_r0_3 = M2C_FIELD(arg0, void ***, 0x264);
        temp_r2_2 = *temp_r0_3;
        sub_08000278(temp_r0_3 + M2C_FIELD(temp_r2_2, s16 *, 0x10), M2C_FIELD(temp_r2_2, s32 *, 0x14));
        if (((u8) M2C_FIELD(sub_0801E6C8(arg0), u8 *, 8) >> 1) & 1) {
            sub_08005938(arg0);
        }
    }
    sub_08005A50(arg0);
    sub_0801D97C(arg0);
}
