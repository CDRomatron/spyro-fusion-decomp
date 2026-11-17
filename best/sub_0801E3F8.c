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
M2C_UNK sub_0801D824(void **);                      /* extern */
s32 sub_0801E2D0(void **);                          /* extern */
void *sub_0801E6C8();                               /* extern */

void sub_0801E3F8(void **arg0) {
    void *temp_r1;

    if ((((u8) M2C_FIELD(sub_0801E6C8(), u8 *, 8) >> 1) & 1) && ((sub_0801E2D0(arg0) << 0x18) != 0)) {
        temp_r1 = *arg0;
        sub_08000278(arg0 + M2C_FIELD(temp_r1, s16 *, 0x160), M2C_FIELD((temp_r1 + 0x160), s32 *, 4));
    }
    sub_0801D824(arg0);
}
