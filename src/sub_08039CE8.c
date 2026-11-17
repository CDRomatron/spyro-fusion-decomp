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

M2C_UNK sub_08038834(void *, s32);                  /* extern */
M2C_UNK sub_0803B2F8(s32, void *, s32);             /* extern */

void sub_08039CE8(void *arg0) {
    if (arg0 != NULL) {
        sub_08038834(arg0, 0x268);
        M2C_FIELD(arg0, s16 *, 0x252) = 0x28;
        sub_0803B2F8(0x08039DC5, arg0 + 0x530, 0x04000055);
        sub_0803B2F8(0x08039F11, arg0 + 0x684, 0x0400002D);
        sub_0803B2F8(0x08039D7D, arg0 + 0x738, 0x04000014);
        M2C_FIELD(arg0, void **, 0x788) = (void *) (arg0 + 0x531);
        M2C_FIELD(arg0, void **, 0x78C) = (void *) (arg0 + 0x685);
        M2C_FIELD(arg0, void **, 0x790) = (void *) (arg0 + 0x739);
    }
}
