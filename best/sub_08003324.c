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

M2C_UNK sub_08003034(void *);                       /* extern */
M2C_UNK sub_080032DC(void *);                       /* extern */
s32 sub_080096B0(void *);                           /* extern */
s32 sub_0800972C(void *);                           /* extern */
M2C_UNK sub_08009778(void *, s32);                  /* extern */
M2C_UNK sub_0801B5F8(s32);                          /* extern */

void sub_08003324(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x2AC) = 5;
    sub_08003034(arg0);
    if ((sub_080096B0(arg0) << 0x18) != 0) {
        if (M2C_FIELD(arg0, s32 *, 0x2A0) == 3) {
            if (sub_0800972C(arg0) == 9) {
                sub_08009778(arg0, 0x14);
                return;
            }
            sub_0801B5F8(0x0805DC28);
            return;
        }
        sub_080032DC(arg0);
    }
}
