/* machine draft (m2c) for agbcc -mthumb-interwork -O2, tried by autopilot */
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

void sub_0802B460(void *arg0, s32 arg1, void *arg2) {
    s32 temp_r2;
    s32 temp_r3;

    M2C_FIELD(arg0, s32 *, 0) = 0x020050F8;
    M2C_FIELD(arg0, s32 *, 4) = (s32) M2C_FIELD(arg2, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 8) = (s32) M2C_FIELD(arg2, s32 *, 4);
    temp_r3 = M2C_FIELD((void *)0x02006F7C, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 0xC) = temp_r3;
    temp_r2 = M2C_FIELD((void *)0x02006F7C, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0x10) = temp_r2;
    M2C_FIELD(arg0, s32 *, 0x14) = temp_r3;
    M2C_FIELD(arg0, s32 *, 0x18) = temp_r2;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = arg1;
    M2C_FIELD(arg0, s8 *, 0x24) = 0;
    M2C_FIELD((arg0 + 0x24), s8 *, 1) = 0;
}
