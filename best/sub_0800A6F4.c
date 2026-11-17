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

M2C_UNK _080319F0(s32, s32);                        /* extern */

void sub_0800A6F4(void *arg0) {
    if ((2 & M2C_FIELD((void *)0x02006C08, u8 *, 9)) && (1 & M2C_FIELD((void *)0x02006C08, u8 *, 1))) {
        M2C_FIELD(arg0, u8 *, 4) = (u8) (M2C_FIELD(arg0, u8 *, 4) ^ 1);
    }
    if ((1 & M2C_FIELD((void *)0x02006C08, u8 *, 9)) && (2 & M2C_FIELD((void *)0x02006C08, u8 *, 1))) {
        _080319F0(2, 0);
        _080319F0(1, 0);
    }
}
