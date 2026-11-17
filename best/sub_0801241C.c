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

s32 _08036DBC(s32);                                 /* extern */
s32 sub_0800E418(s32, s32);                         /* extern */

void *sub_0801241C(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0) = 0x02002AF0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0xA;
    M2C_FIELD(arg0, s32 *, 4) = sub_0800E418(_08036DBC(0x10), arg1);
    M2C_FIELD(arg0, s32 *, 8) = sub_0800E418(_08036DBC(0x10), arg1);
    return arg0;
}
