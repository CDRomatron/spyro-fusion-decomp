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

M2C_UNK _0802D15C(s32, s32);                        /* extern */
s32 _0802D26C(s32, M2C_UNK *, s32, s32);            /* extern */
s32 _08036DBC(s32);                                 /* extern */
s32 sub_08032E98(s32);                              /* extern */
M2C_UNK sub_08036D90(M2C_UNK *, s32, s32);          /* extern */

void sub_08015148(void *arg0, s32 arg1) {
    M2C_UNK sp0;
    s32 temp_r0;

    sub_08036D90(&sp0, sub_08032E98(0x080D2970), arg1);
    temp_r0 = _0802D26C(_08036DBC(0x128), &sp0, 0x0805DD90, 0x0200716C);
    M2C_FIELD(arg0, s32 *, 0x38) = temp_r0;
    _0802D15C(temp_r0, 0x02006BF0);
}
