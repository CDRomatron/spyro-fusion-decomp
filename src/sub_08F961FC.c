/* machine draft (m2c) for agbcc -O2, tried by autopilot */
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

M2C_UNK sub_08F961F8(void *, s32);                  /* extern */

void sub_08F961FC(void *arg0) {
    s32 temp_r3;
    void *temp_r1;

    temp_r3 = M2C_FIELD(arg0, s32 *, 0xC);
    temp_r1 = M2C_FIELD(arg0, void **, 8);
    if (temp_r3 == (M2C_FIELD(temp_r1, u8 *, 0x15) - 1)) {
        if (1 & M2C_FIELD(temp_r1, u8 *, 0x16)) {
            sub_08F961F8(arg0, 0);
            return;
        }
        M2C_FIELD(arg0, s8 *, 0) = 1;
        return;
    }
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) (temp_r3 + 1);
}
