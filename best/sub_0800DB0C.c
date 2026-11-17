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

M2C_UNK _0803BC14(M2C_UNK *, s32 *, s32);           /* extern */
M2C_UNK _0803BCFC(s32 *, s32, s32);                 /* extern */

void *sub_0800DB0C(void *arg0, void *arg1) {
    M2C_UNK sp0;
    s32 sp10;
    s32 sp14;
    s32 sp18;
    s32 sp1C;
    s32 temp_r1;
    s32 temp_r2;

    _0803BCFC(&sp10, 0, 0x10);
    temp_r1 = M2C_FIELD(arg1, s32 *, 0);
    sp10 = temp_r1 >> 8;
    temp_r2 = M2C_FIELD(arg1, s32 *, 4);
    sp14 = temp_r2 >> 8;
    sp18 = (s32) (temp_r1 + M2C_FIELD(arg1, s32 *, 8)) >> 8;
    sp1C = (s32) (temp_r2 + M2C_FIELD(arg1, s32 *, 0xC)) >> 8;
    _0803BC14(&sp0, &sp10, 0x10);
    M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(&sp0, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 4) = (s32) M2C_FIELD(&sp0, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 8) = (s32) M2C_FIELD(&sp0, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) M2C_FIELD(&sp0, s32 *, 0xC);
    return arg0;
}
