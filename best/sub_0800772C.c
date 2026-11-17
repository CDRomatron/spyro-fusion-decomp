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

s32 _08036DBC(s32);                                 /* extern */
s32 sub_080162D8(s32, s32);                         /* extern */
M2C_UNK sub_0802B460(void *, s32, s32);             /* extern */

void *sub_0800772C(void *arg0, void *arg1, s32 arg2, u8 arg3, u8 arg4, s32 arg5) {
    u8 temp_r9;
    void *temp_r0;
    void *temp_r0_2;
    void *temp_r0_3;

    temp_r9 = arg4;
    sub_0802B460(arg0, sub_080162D8(_08036DBC(0x3C), M2C_FIELD(arg1, s32 *, 4)), arg5);
    M2C_FIELD(arg0, s32 *, 0) = 0x02001F40;
    M2C_FIELD(arg0, void **, 0x28) = arg1;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = arg2;
    temp_r0 = arg0 + 0x34;
    M2C_FIELD(arg0, s8 *, 0x34) = 0;
    temp_r0_2 = temp_r0 + 1;
    M2C_FIELD(temp_r0, s8 *, 1) = 0;
    temp_r0_3 = temp_r0_2 + 1;
    M2C_FIELD(temp_r0_2, s8 *, 1) = 0;
    M2C_FIELD(temp_r0_3, u8 *, 1) = arg3;
    M2C_FIELD((temp_r0_3 + 1), u8 *, 1) = temp_r9;
    return arg0;
}
