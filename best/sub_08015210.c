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

M2C_UNK sub_08015148(void *, s32);                  /* extern */
M2C_UNK sub_080192B8(void *, s32);                  /* extern */

void *sub_08015210(void *arg0, s32 arg1) {
    sub_080192B8(arg0, 0x080D82B4);
    M2C_FIELD(arg0, s32 *, 0) = 0x02002C18;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0x3C;
    sub_08015148(arg0, arg1);
    return arg0;
}
