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

M2C_UNK _0803530C(void *, s32, s32, s32, s32);      /* extern */

void *sub_08028468(void *arg0, s32 arg4, s32 arg5, s32 arg6) {
    _0803530C(arg0, arg4, arg5, 0, arg6);
    M2C_FIELD(arg0, s32 *, 0) = 0x02004D78;
    M2C_FIELD(arg0, s32 *, 0x1E4) = 0;
    M2C_FIELD(arg0, s32 *, 0x1E0) = arg5;
    M2C_FIELD(arg0, s32 *, 0x1DC) = arg6;
    M2C_FIELD(arg0, s8 *, 0x1EC) = 1;
    M2C_FIELD(arg0, s32 *, 0x1A4) = arg4;
    return arg0;
}
