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

M2C_UNK _0802FC68(void *);                          /* extern */
M2C_UNK sub_08000278(void *, s32);                  /* extern */

void sub_0801E494(void *arg0) {
    void **temp_r2_2;
    void *temp_r1;
    void *temp_r1_2;
    void *temp_r2;

    temp_r2 = M2C_FIELD(arg0, void **, 0x258);
    if (M2C_FIELD(temp_r2, u8 *, 0x10) != 0) {
        temp_r1 = M2C_FIELD(temp_r2, void **, 0);
        sub_08000278(temp_r2 + M2C_FIELD(temp_r1, s16 *, 0x18), M2C_FIELD(temp_r1, s32 *, 0x1C));
    }
    temp_r2_2 = M2C_FIELD(arg0, void ***, 0x25C);
    if (temp_r2_2 != NULL) {
        temp_r1_2 = *temp_r2_2;
        sub_08000278(temp_r2_2 + M2C_FIELD(temp_r1_2, s16 *, 0x18), M2C_FIELD(temp_r1_2, s32 *, 0x1C));
    }
    _0802FC68(arg0);
}
