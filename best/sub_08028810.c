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

void sub_08028810(void) {
    M2C_FIELD((void *)0x02006FA8, s32 *, 0) = 8;
    M2C_FIELD((void *)0x02006FA8, s32 *, 4) = 0x30;
    M2C_FIELD((void *)0x02006FA8, s32 *, 8) = 0xE8;
    M2C_FIELD((void *)0x02006FA8, s32 *, 0xC) = 0xA0;
    M2C_FIELD((void *)0x02006F98, s32 *, 0) = 8;
    M2C_FIELD((void *)0x02006F98, s32 *, 4) = 0x44;
    M2C_FIELD((void *)0x02006F98, s32 *, 8) = 0xE8;
    M2C_FIELD((void *)0x02006F98, s32 *, 0xC) = 0xA0;
    M2C_FIELD((void *)0x02006F88, s32 *, 0) = 8;
    M2C_FIELD((void *)0x02006F88, s32 *, 4) = 0x58;
    M2C_FIELD((void *)0x02006F88, s32 *, 8) = 0xE8;
    M2C_FIELD((void *)0x02006F88, s32 *, 0xC) = 0xA0;
}
