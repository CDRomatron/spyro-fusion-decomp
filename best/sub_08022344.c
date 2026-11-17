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
s32 sub_08005F04(s32);                              /* extern */
M2C_UNK sub_0802B1B0(void *, s32);                  /* extern */

void sub_08022344(void *arg0) {
    s32 temp_r1;
    void *temp_r2;

    if ((1 & M2C_FIELD((void *)0x02006C04, u8 *, 0xC)) && (sub_08005F04(0x02006924) == 4)) {
        temp_r2 = M2C_FIELD(arg0, void **, 0x1C0);
        temp_r1 = M2C_FIELD(temp_r2, s32 *, 0xC);
        if (temp_r1 == (M2C_FIELD(M2C_FIELD(temp_r2, void **, 8), u8 *, 0x15) - 1)) {
            sub_0802B1B0(temp_r2, 0);
        } else {
            sub_0802B1B0(temp_r2, temp_r1 + 1);
        }
    }
    _0802FB48(arg0);
}
