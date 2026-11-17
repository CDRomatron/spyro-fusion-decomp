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

M2C_UNK sub_0800032C(s32, s32);                     /* extern */
M2C_UNK sub_080091CC(s32, s32);                     /* extern */
M2C_UNK sub_0801B5F8(s32);                          /* extern */

void sub_08005DD0(void *arg0, s32 arg1) {
    switch (arg1) {                                 /* irregular */
    case 4:
        sub_0800032C(arg0 + 0x44, M2C_FIELD(arg0, s32 *, 0x60) + (M2C_FIELD(arg0, s32 *, 0x74) * 0x10));
        break;
    default:
        sub_080091CC(M2C_FIELD(arg0, s32 *, 0x5C), 0);
        break;
    case 7:
        if (M2C_FIELD(arg0, s32 *, 0x68) == 5) {
            sub_0801B5F8(0x0805DC28);
        } else {
            sub_0801B5F8(0x0805DC1C);
        }
        break;
    }
    M2C_FIELD(arg0, s32 *, 0x68) = arg1;
}
