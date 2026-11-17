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

s32 _0802F31C(s32, M2C_UNK *, void *, s32);         /* extern */
M2C_UNK sub_0800D104(void *, void *);               /* extern */
s32 sub_0800D8EC(void *);                           /* extern */
M2C_UNK sub_0800DB0C(M2C_UNK *, s32 *);             /* extern */

void sub_0802155C(void *arg0, void *arg1, s32 arg2) {
    s32 sp0;
    s32 sp4;
    s32 sp8;
    s32 spC;
    M2C_UNK sp10;
    void *temp_r4;

    sp0 = M2C_FIELD(arg0, s32 *, 0x190) + M2C_FIELD((arg0 + 0x190), s32 *, 8);
    sp4 = M2C_FIELD(arg1, s32 *, 4);
    sp8 = arg2;
    spC = M2C_FIELD(arg1, s32 *, 0xC);
    sub_0800DB0C(&sp10, &sp0);
    temp_r4 = arg0 + 0x14;
    M2C_FIELD(arg0, s32 *, 0xA4) = _0802F31C(2, &sp10, temp_r4, 0);
    sub_0800D104(arg0, temp_r4);
    if ((sub_0800D8EC(arg0) << 0x18) == 0) {
        M2C_FIELD(arg0, s32 *, 0xA4) = _0802F31C(4, &sp10, temp_r4, 0);
        sub_0800D104(arg0, temp_r4);
    }
}
