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

M2C_UNK _08024DB0(void *, s32);                     /* extern */
void *_08036DBC(s32);                               /* extern */

void sub_08025370(s32 arg0) {
    s32 temp_r1;
    s32 temp_r2;
    void *temp_r0;

    temp_r0 = _08036DBC(0x44);
    M2C_FIELD(temp_r0, s32 *, 0) = 0x02004B18;
    M2C_FIELD(temp_r0, s32 *, 8) = 0x100;
    M2C_FIELD(temp_r0, s32 *, 0xC) = 0x100;
    M2C_FIELD(temp_r0, s8 *, 4) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x3C) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x40) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x38) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x34) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x30) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x2C) = 0;
    temp_r2 = M2C_FIELD((void *)0x0805E55C, s32 *, 4);
    temp_r1 = M2C_FIELD((void *)0x0805E55C, s32 *, 0);
    M2C_FIELD(temp_r0, s32 *, 0x1C) = temp_r1;
    M2C_FIELD(temp_r0, s32 *, 0x20) = temp_r2;
    M2C_FIELD(temp_r0, s32 *, 0x14) = temp_r1;
    M2C_FIELD(temp_r0, s32 *, 0x18) = temp_r2;
    M2C_FIELD(temp_r0, s32 *, 0x10) = 0x200;
    *(void **)0x02006F84 = temp_r0;
    _08024DB0(temp_r0, arg0);
}
