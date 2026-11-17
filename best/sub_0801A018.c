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

M2C_UNK _08029BE0();                                /* extern */
s32 _08036DBC(s32);                                 /* extern */
M2C_UNK _0803BC14(M2C_UNK *, s32, s32);             /* extern */
M2C_UNK sub_080192B8();                             /* extern */
M2C_UNK sub_0801A2F8();                             /* extern */
s32 sub_0801A33C(s32, M2C_UNK, M2C_UNK, s32, M2C_UNK *); /* extern */
s32 sub_080299C4();                                 /* extern */
M2C_UNK sub_08029C8C();                             /* extern */

void *sub_0801A018(void *arg0, M2C_UNK arg2, M2C_UNK arg3, s32 arg4, s32 arg5) {
    s8 sp4;
    M2C_UNK sp8;
    s32 sp10;
    s32 temp_r0;

    sub_080192B8();
    M2C_FIELD(arg0, s32 *, 0) = 0x020036B0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = -1;
    sub_08029C8C();
    M2C_FIELD(arg0, s32 *, 0x3C) = sub_080299C4();
    sub_08029C8C();
    _08029BE0();
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    _0803BC14(&sp8, 0x0805E118, 0x18);
    sp10 = arg5;
    temp_r0 = _08036DBC(0x84);
    sp4 = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = sub_0801A33C(temp_r0, arg2, arg3, arg4, &sp8);
    sub_0801A2F8();
    return arg0;
}
