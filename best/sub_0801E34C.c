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
M2C_UNK sub_0801D6C0(void *);                       /* extern */
s32 sub_0801E2D0();                                 /* extern */

void sub_0801E34C(void *arg0) {
    void *temp_r0;

    if ((sub_0801E2D0() << 0x18) != 0) {
        temp_r0 = M2C_FIELD(arg0, void **, 0x25C);
        if (temp_r0 != NULL) {
            _0802B0DC(M2C_FIELD(temp_r0, s32 *, 0x1C0), 0x0829E5F8, 0);
        }
        sub_0801D6C0(arg0);
    }
}
