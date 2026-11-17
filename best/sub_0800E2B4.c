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

void sub_0800E2B4(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x160) = arg1;
    M2C_FIELD(arg0, u16 *, 4) = (u16) ((0xFFFFFC00 & M2C_FIELD(arg0, u16 *, 4)) | (arg1 & 0x3FF));
}
