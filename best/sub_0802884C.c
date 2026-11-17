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

M2C_UNK _080284BC(void *);                          /* extern */
M2C_UNK _0802D15C(s32, s32);                        /* extern */
s32 _0802D210(s32, M2C_UNK *, s32, s32, s32);       /* extern */
s32 _08036DBC(s32);                                 /* extern */
M2C_UNK _0803BDF4(M2C_UNK *, s32);                  /* extern */
s32 sub_08014A38();                                 /* extern */
M2C_UNK sub_08014F20();                             /* extern */
M2C_UNK sub_080192B8(void *, s32);                  /* extern */
M2C_UNK sub_0801B4B8(void *, s32, s32);             /* extern */

void *sub_0802884C(void *arg0) {
    M2C_UNK sp4;
    s32 temp_r0;

    sub_080192B8(arg0, 0x080D823C);
    M2C_FIELD(arg0, s32 *, 0) = 0x02004E48;
    sub_08014F20();
    _0803BDF4(&sp4, sub_08014A38());
    temp_r0 = _0802D210(_08036DBC(0x128), &sp4, 0x02006FA8, 0x0200716C, 0x0805F0B4);
    M2C_FIELD(arg0, s32 *, 0x38) = temp_r0;
    _0802D15C(temp_r0, 0x02006FA8);
    sub_0801B4B8(arg0, M2C_FIELD(arg0, s32 *, 0x38), 1);
    _080284BC(arg0);
    return arg0;
}
