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

s32 _08030164(s32);                                 /* extern */

void sub_08006FC8(void *arg0) {
    s32 temp_r0;
    s32 var_r2;

    temp_r0 = _08030164(M2C_FIELD(arg0, s32 *, 0));
    switch (temp_r0) {                              /* irregular */
    case 1:
        if ((s32) M2C_FIELD(arg0, s32 *, 0x28) <= 0x27FF) {
            var_r2 = 0x155;
block_7:
            M2C_FIELD(arg0, s32 *, 0x28) = (s32) (M2C_FIELD(arg0, s32 *, 0x28) + var_r2);
        }
        return;
    case 2:
        if ((s32) M2C_FIELD(arg0, s32 *, 0x28) > 0xFFFFD800) {
            var_r2 = 0xFFFFFEAB;
            goto block_7;
        }
        break;
    }
}
