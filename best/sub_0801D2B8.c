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

s32 _0802F31C(s32, M2C_UNK *, s32, s32);            /* extern */
M2C_UNK sub_0800CFB4(void *, s32);                  /* extern */
M2C_UNK sub_0800DB0C(M2C_UNK *, s32 *);             /* extern */

void sub_0801D2B8(void *arg0, void *arg1) {
    M2C_UNK sp0;
    s32 sp10;
    s32 sp14;
    s32 sp18;
    s32 sp1C;
    s32 temp_r5;

    sp10 = M2C_FIELD(arg1, s32 *, 0);
    sp14 = M2C_FIELD(arg1, s32 *, 4);
    sp18 = M2C_FIELD(arg1, s32 *, 8);
    sp1C = M2C_FIELD(arg1, s32 *, 0xC);
    sub_0800DB0C(&sp0, &sp10);
    temp_r5 = arg0 + 0x14;
    M2C_FIELD(arg0, s32 *, 0xA4) = _0802F31C(5, &sp0, temp_r5, 0);
    sub_0800CFB4(arg0, temp_r5);
}
