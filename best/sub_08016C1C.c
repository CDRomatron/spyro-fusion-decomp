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

M2C_UNK _0802B00C(s32, s32);                        /* extern */
M2C_UNK _0802B0DC(s32, s32, s32);                   /* extern */
M2C_UNK _080302B4(void *, M2C_UNK *, s32);          /* extern */
M2C_UNK _0803BCFC(M2C_UNK *, s32, s32);             /* extern */
M2C_UNK sub_0802B1B0(s32, s32);                     /* extern */

void sub_08016C1C(void *arg0, s32 arg1) {
    M2C_UNK sp0;

    _0803BCFC(&sp0, 0, 0xC);
    switch (arg1) {                                 /* irregular */
    case 1:
        _0802B0DC(M2C_FIELD(arg0, s32 *, 0x1C0), 0x082A1EA8, 0);
        _0802B00C(M2C_FIELD(arg0, s32 *, 0x1C0), 0);
        break;
    case 5:
        sub_0802B1B0(M2C_FIELD(arg0, s32 *, 0x1C0), 0);
        _0802B0DC(M2C_FIELD(arg0, s32 *, 0x1C0), 0x082A1E90, 0);
        _0802B00C(M2C_FIELD(arg0, s32 *, 0x1C0), 0);
        _080302B4(arg0, &sp0, 0);
        break;
    case 6:
        sub_0802B1B0(M2C_FIELD(arg0, s32 *, 0x1C0), 0);
        _0802B0DC(M2C_FIELD(arg0, s32 *, 0x1C0), 0x082A1E78, 0);
        _0802B00C(M2C_FIELD(arg0, s32 *, 0x1C0), 0);
        _080302B4(arg0, &sp0, 0);
        break;
    }
    M2C_FIELD(arg0, s32 *, 0x1DC) = arg1;
}
