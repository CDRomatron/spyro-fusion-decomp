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

void *_08036DAC(s32);                               /* extern */
M2C_UNK sub_08023334(void *, s32);                  /* extern */

void *sub_08023344(void *arg0, s32 arg1, s32 arg2) {
    void *temp_r0;

    M2C_FIELD(arg0, s32 *, 0) = 0x02004908;
    M2C_FIELD(arg0, s32 *, 0x1C) = arg2;
    temp_r0 = _08036DAC(0x190);
    M2C_FIELD(arg0, void **, 0x18) = temp_r0;
    M2C_FIELD(temp_r0, s32 *, 0xC) = 0x0805E534;
    M2C_FIELD(arg0, s32 *, 0xC) = -1;
    if (arg1 != 0) {
        sub_08023334(arg0, arg1);
    }
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0x91;
    return arg0;
}
