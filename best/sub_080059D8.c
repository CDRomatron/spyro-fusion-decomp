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

M2C_UNK _08005464(void *);                          /* extern */
M2C_UNK sub_0801C77C(void *);                       /* extern */

void sub_080059D8(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x1E4) == 0xA) {
        _08005464(arg0);
        return;
    }
    sub_0801C77C(arg0);
}
