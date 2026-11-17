/* machine draft (m2c) for agbcc -O2 -funroll-loops, tried by autopilot */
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

s32 sub_08000254(s32, s32);                         /* extern */

void sub_0800AF00(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x2B8) = 0;
    M2C_FIELD(arg0, s32 *, 0xA0) = (s32) (M2C_FIELD(arg0, s32 *, 0xA0) + sub_08000254((*(s32 *)0x02000D90 - M2C_FIELD(arg0, s32 *, 0xA4)) * 0x3E8, 0x3C));
}
