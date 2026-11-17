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

s32 _080319F0(s32, s32);                            /* extern */

void *sub_0801B5D0(void *arg0) {
    void *temp_r0;

    M2C_FIELD(arg0, s32 *, 0) = 0x02003788;
    M2C_FIELD(arg0, s32 *, 0x14) = _080319F0(3, 0);
    M2C_FIELD(arg0, s32 *, 4) = 0;
    temp_r0 = arg0 + 4;
    M2C_FIELD(arg0, void **, 8) = temp_r0;
    M2C_FIELD(arg0, void **, 0xC) = temp_r0;
    M2C_FIELD(arg0, s8 *, 0x10) = 0;
    return arg0;
}
