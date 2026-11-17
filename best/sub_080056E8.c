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

M2C_UNK sub_0801B5F8(s32);                          /* extern */
s32 sub_08036540();                                 /* extern */

void sub_080056E8(void *arg0) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x284) - 1;
    M2C_FIELD(arg0, s32 *, 0x284) = temp_r1;
    if (temp_r1 == 0) {
        if ((sub_08036540() << 0x18) != 0) {
            sub_0801B5F8(0x0805DD78);
            return;
        }
        sub_0801B5F8(0x0805DC1C);
    }
}
