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

u8 sub_0800DC50(void *);                            /* extern */
M2C_UNK sub_0801692C(void *);                       /* extern */

u8 sub_08016A00(void *arg0, void *arg1) {
    s32 temp_r0;

    if (M2C_FIELD(arg1, s32 *, 4) == 0x27) {
        if (M2C_FIELD(arg0, s32 *, 0x20C) == 0) {
            temp_r0 = M2C_FIELD(arg0, s32 *, 0x1DC) - 1;
            M2C_FIELD(arg0, s32 *, 0x1DC) = temp_r0;
            if (temp_r0 <= 0) {
                sub_0801692C(arg0);
            } else {
                M2C_FIELD(arg0, s32 *, 0x20C) = 0xC;
            }
        }
        return 1U;
    }
    return sub_0800DC50(arg0);
}
