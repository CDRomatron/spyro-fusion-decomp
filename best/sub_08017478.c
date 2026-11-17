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

M2C_UNK _0802F9DC(void *, M2C_UNK, M2C_UNK, u8);    /* extern */

void *sub_08017478(void *arg0, M2C_UNK arg1, M2C_UNK arg2, u8 arg3, u8 arg4) {
    u8 sp0;

    sp0 = arg4;
    _0802F9DC(arg0, arg1, arg2, arg3);
    M2C_FIELD(arg0, s32 *, 0) = 0x02003138;
    M2C_FIELD(arg0, s32 *, 0x1E0) = 0x64;
    M2C_FIELD(arg0, u8 *, 0x15C) = (u8) ((-0x21 & M2C_FIELD(arg0, u8 *, 0x15C)) | 0x20);
    return arg0;
}
