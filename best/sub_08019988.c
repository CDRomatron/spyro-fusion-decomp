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

M2C_UNK sub_0800027C(void *, s32, s32);             /* extern */
s32 sub_080198D4();                                 /* extern */
M2C_UNK sub_0802D1A4(void *, s32);                  /* extern */

void sub_08019988(void *arg0) {
    void *temp_r2;

    if ((sub_080198D4() << 0x18) != 0) {
        temp_r2 = M2C_FIELD(arg0, void **, 0);
        sub_0800027C(arg0 + M2C_FIELD(temp_r2, s16 *, 0x40), 0x02006C10, M2C_FIELD((temp_r2 + 0x40), s32 *, 4));
        if (M2C_FIELD(arg0, s32 *, 0x12C) & 0x10) {
            sub_0802D1A4(arg0, 0x0200719C);
        } else {
            sub_0802D1A4(arg0, 0x0200716C);
        }
    }
    M2C_FIELD(arg0, s32 *, 0x12C) = (s32) (M2C_FIELD(arg0, s32 *, 0x12C) + 1);
}
