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
u8 sub_0800DC50();                                  /* extern */
M2C_UNK sub_08016CCC();                             /* extern */
M2C_UNK sub_0802B1B0(s32, s32);                     /* extern */

u8 sub_08016D38(void *arg0, void *arg1) {
    s32 temp_r2;

    temp_r2 = M2C_FIELD(arg1, s32 *, 4);
    switch (temp_r2) {                              /* irregular */
    case 0x26:
        sub_08016CCC();
block_5:
        return 1U;
    case 0x3E:
        sub_0802B1B0(M2C_FIELD(arg0, s32 *, 0x1C0), 0);
        _0802B0DC(M2C_FIELD(arg0, s32 *, 0x1C0), 0x082A1F20, 0);
        _0802B00C(M2C_FIELD(arg0, s32 *, 0x1C0), 0);
        goto block_5;
    default:
        return sub_0800DC50();
    }
}
