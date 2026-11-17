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

M2C_UNK sub_0801D3C8(void *, s32, s32);             /* extern */
M2C_UNK sub_0801D438(void *, s32);                  /* extern */
M2C_UNK sub_0801D9AC(void *, s32);                  /* extern */

void sub_0801FCF4(void *arg0) {
    s32 temp_r0;

    sub_0801D438(arg0, 0xD);
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x268);
    switch (temp_r0) {                              /* irregular */
    case 1:
        sub_0801D3C8(arg0, 0xD, 0);
        sub_0801D9AC(arg0, 0xD);
        break;
    case 2:
        sub_0801D3C8(arg0, 0xE, 0);
        sub_0801D9AC(arg0, 0xE);
        break;
    case 3:
        sub_0801D3C8(arg0, 0xF, 0);
        sub_0801D9AC(arg0, 0xF);
        break;
    default:
        sub_0801D3C8(arg0, 0x10, 0);
        sub_0801D9AC(arg0, 0x10);
        break;
    }
    M2C_FIELD(arg0, s32 *, 0x1E4) = 0xB;
}
