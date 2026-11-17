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

M2C_UNK _08029B0C(s32, s32, s32);                   /* extern */
M2C_UNK sub_08005588(void *);                       /* extern */
M2C_UNK sub_0801D3C8(void *, s32, s32);             /* extern */
M2C_UNK sub_0801D400(void *, s32, s32);             /* extern */
M2C_UNK sub_0801D438(void *, s32);                  /* extern */
s32 sub_08029C8C();                                 /* extern */

void sub_08005938(void *arg0) {
    sub_0801D438(arg0, 0xC);
    _08029B0C(sub_08029C8C(), 0x080E8870, 0x100);
    sub_08005588(arg0);
    sub_0801D400(arg0, 1, 0);
    sub_0801D3C8(arg0, 1, 0);
    M2C_FIELD(arg0, s32 *, 0x1E4) = 0xA;
}
