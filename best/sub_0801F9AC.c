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

M2C_UNK _0802B0DC(s32, s32, s32);                   /* extern */
s32 sub_08014E0C();                                 /* extern */
M2C_UNK sub_08014F20();                             /* extern */
M2C_UNK sub_0801D400(void *, s32, s32);             /* extern */
M2C_UNK sub_0801D438(void *, s32);                  /* extern */
M2C_UNK sub_0801D9AC(void *, s32);                  /* extern */

void sub_0801F9AC(void *arg0) {
    sub_0801D400(arg0, 1, 0);
    M2C_FIELD(arg0, s32 *, 0x1E4) = 9;
    if ((M2C_FIELD(arg0, u8 *, 0x279) != 0) && (sub_08014F20(), (sub_08014E0C() == 2))) {
        _0802B0DC(M2C_FIELD(arg0, s32 *, 0x1C0), 0x082D1CC4, 0);
    } else {
        sub_0801D438(arg0, 0xA);
    }
    sub_0801D9AC(arg0, 0xA);
}
