/* machine draft (m2c) for agbcc -O2, tried by autopilot */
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

M2C_UNK sub_0800B164(void *);                       /* extern */
M2C_UNK sub_0801B668(void *);                       /* extern */

void *sub_0800B3D8(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0x020025A0;
    M2C_FIELD(arg0, s32 *, 4) = 0x06000000;
    M2C_FIELD(arg0, s32 *, 8) = 0x0600A000;
    M2C_FIELD(arg0, s32 *, 0xC) = 0x78;
    sub_0800B164(arg0 + 0x18);
    sub_0801B668(arg0);
    return arg0;
}
