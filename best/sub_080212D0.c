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

M2C_UNK sub_080212B8(void *, s32 *);                /* extern */

void *sub_080212D0(void *arg0) {
    s32 sp0;
    s32 sp4;
    s32 sp8;
    s32 spC;

    M2C_FIELD(arg0, s32 *, 0) = 0x02004158;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    sp0 = 0;
    sp4 = 0;
    sp8 = 0xF0;
    spC = 0xA0;
    sub_080212B8(arg0, &sp0);
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    return arg0;
}
