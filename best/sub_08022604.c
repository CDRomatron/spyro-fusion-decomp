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

M2C_UNK _0802FB48(void *);                          /* extern */
s32 sub_08005EDC(s32, u8);                          /* extern */
s32 sub_08005F04(s32);                              /* extern */
M2C_UNK sub_08005F08(s32, s32);                     /* extern */
M2C_UNK sub_08005F14(s32, s32);                     /* extern */
s32 sub_08005F1C(s32);                              /* extern */
s32 sub_08005F20(s32);                              /* extern */
M2C_UNK sub_08022548(void *, s32);                  /* extern */
M2C_UNK sub_0802B1B0(void *, s32);                  /* extern */

void sub_08022604(void *arg0) {
    s32 temp_r4;

    temp_r4 = sub_08005F20(0x02006924);
    if (temp_r4 >= sub_08005F1C(0x02006924)) {
        sub_08005F14(0x02006924, sub_08005F1C(0x02006924) - 1);
        sub_08005F08(0x02006924, 5);
    } else if (sub_08005F04(0x02006924) != M2C_FIELD(arg0, s32 *, 0x1DC)) {
        sub_08022548(arg0, sub_08005F04(0x02006924));
    }
    if (M2C_FIELD(arg0, s32 *, 0x1DC) == 4) {
        sub_0802B1B0(M2C_FIELD(arg0, void **, 0x1C0), sub_08005EDC(0x02006924, M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C0), void **, 8), u8 *, 0x15)));
    }
    _0802FB48(arg0);
}
