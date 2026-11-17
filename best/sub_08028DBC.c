/* machine draft (m2c) for agbcc -O2, tried by autopilot */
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

M2C_UNK _08011C2C();                                /* extern */
M2C_UNK sub_08000278(void *, s32);                  /* extern */
M2C_UNK sub_0801B470();                             /* extern */

void sub_08028DBC(void) {
    void **temp_r0;
    void *temp_r2;

    sub_0801B470();
    _08011C2C();
    temp_r0 = *(void ***)0x02006F84;
    temp_r2 = *temp_r0;
    sub_08000278(temp_r0 + M2C_FIELD(temp_r2, s16 *, 0x18), M2C_FIELD(temp_r2, s32 *, 0x1C));
}
