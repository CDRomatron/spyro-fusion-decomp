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

s32 _08036DBC(s32);                                 /* extern */
M2C_UNK sub_08005E28();                             /* extern */
s32 sub_08009284(s32, s32, s32);                    /* extern */
M2C_UNK sub_0801B4B8(void *, s32, s32);             /* extern */

void sub_0801758C(void *arg0) {
    s32 temp_r0;

    sub_08005E28();
    temp_r0 = sub_08009284(_08036DBC(0x18), 0x0805F7EC, 0x4B0);
    M2C_FIELD(arg0, s32 *, 0x5C) = temp_r0;
    sub_0801B4B8(arg0, temp_r0, 1);
}
