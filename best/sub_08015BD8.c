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

M2C_UNK sub_08015B20(void *);                       /* extern */
M2C_UNK sub_08015B7C(void *);                       /* extern */

void sub_08015BD8(void *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x4C);
    if (temp_r0 > 0) {
        M2C_FIELD(arg0, s32 *, 0x4C) = (s32) (temp_r0 - 1);
        if ((s32) M2C_FIELD(arg0, s32 *, 0x44) < 0) {
            sub_08015B20(arg0);
        }
    } else if ((s32) M2C_FIELD(arg0, s32 *, 0x44) > -0x23) {
        sub_08015B7C(arg0);
    }
}
