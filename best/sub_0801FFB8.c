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
void *sub_0801E6C8();                               /* extern */

void sub_0801FFB8(void *arg0) {
    void *temp_r1;

    if ((2 & M2C_FIELD(sub_0801E6C8(), u8 *, 8)) && (M2C_FIELD(arg0, u8 *, 0x278) == 0)) {
        temp_r1 = M2C_FIELD(arg0, void **, 0);
        sub_08000278(arg0 + M2C_FIELD(temp_r1, s16 *, 0x160), M2C_FIELD((temp_r1 + 0x160), s32 *, 4));
    }
}
