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
M2C_UNK _0803BCFC(M2C_UNK *, s32, s32);             /* extern */
M2C_UNK sub_0800032C(s32, M2C_UNK *);               /* extern */
M2C_UNK sub_080070E4(s32);                          /* extern */
M2C_UNK sub_0801D438(void *, s32);                  /* extern */
M2C_UNK sub_0801D9AC(void *, s32);                  /* extern */

void sub_080209B0(void *arg0) {
    M2C_UNK sp0;

    sub_080070E4(0);
    if (M2C_FIELD(arg0, u8 *, 0x290) != 0) {
        _0802B0DC(M2C_FIELD(M2C_FIELD(arg0, void **, 0x258), s32 *, 0x1C0), 0x082EFFF0, 0);
    } else {
        _0802B0DC(M2C_FIELD(M2C_FIELD(arg0, void **, 0x258), s32 *, 0x1C0), 0x082EFF48, 0);
    }
    sub_0801D438(arg0, 0xA);
    _0803BCFC(&sp0, 0, 0xC);
    sub_0800032C(M2C_FIELD(arg0, s32 *, 0x1BC), &sp0);
    sub_0801D9AC(arg0, 0xA);
    M2C_FIELD(arg0, s32 *, 0x1E4) = 9;
}
