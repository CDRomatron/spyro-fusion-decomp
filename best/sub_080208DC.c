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
void *sub_0801E6C8(void **);                        /* extern */
M2C_UNK sub_08020824(void **);                      /* extern */

void sub_080208DC(void **arg0) {
    void *temp_r1;
    void *temp_r1_2;

    temp_r1 = *arg0;
    sub_08000278(arg0 + M2C_FIELD(temp_r1, s16 *, 0x188), M2C_FIELD((temp_r1 + 0x188), s32 *, 4));
    if (1 & M2C_FIELD(sub_0801E6C8(arg0), u8 *, 8)) {
        sub_08020824(arg0);
    }
    if (((u8) M2C_FIELD(sub_0801E6C8(arg0), u8 *, 8) >> 1) & 1) {
        temp_r1_2 = *arg0;
        sub_08000278(arg0 + M2C_FIELD(temp_r1_2, s16 *, 0x160), M2C_FIELD((temp_r1_2 + 0x160), s32 *, 4));
    }
}
