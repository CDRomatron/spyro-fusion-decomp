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

M2C_UNK _08029B0C(s32, s32, s32);                   /* extern */
M2C_UNK _0802FB48();                                /* extern */
s32 sub_0801E634(void *);                           /* extern */
s32 sub_08029C8C();                                 /* extern */

void sub_0801D97C(void *arg0) {
    _0802FB48();
    if (((sub_0801E634(arg0) << 0x18) != 0) && (M2C_FIELD(arg0, s32 *, 0x254) != 0)) {
        _08029B0C(sub_08029C8C(), M2C_FIELD(arg0, s32 *, 0x254), 0x100);
    }
}
