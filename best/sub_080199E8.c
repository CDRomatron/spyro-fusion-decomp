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

M2C_UNK _0802D26C(void *, M2C_UNK, M2C_UNK, s32);   /* extern */

void *sub_080199E8(void *arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3) {
    _0802D26C(arg0, arg1, arg2, 0x0200719C);
    M2C_FIELD(arg0, s32 *, 0) = 0x020035F0;
    M2C_FIELD(arg0, s32 *, 0x128) = arg3;
    M2C_FIELD(arg0, s32 *, 0x12C) = 0;
    M2C_FIELD(arg0, s8 *, 0x130) = 0;
    M2C_FIELD(arg0, s8 *, 0x131) = 1;
    return arg0;
}
