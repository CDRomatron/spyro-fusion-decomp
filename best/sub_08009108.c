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

M2C_UNK _0802B0DC(s32, M2C_UNK, s32);               /* extern */
M2C_UNK _0803530C(void *, M2C_UNK, s32, s32, s32, s32, s32, s32); /* extern */
s32 sub_08014C8C(s32, s32);                         /* extern */
s32 sub_08014E0C();                                 /* extern */
s32 sub_08014F20();                                 /* extern */

void *sub_08009108(void *arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 sp2C;
    s32 temp_r0;

    sp2C = arg3;
    _0803530C(arg0, arg1, sp2C, arg4, 0x14, arg5, 0, -1);
    M2C_FIELD(arg0, s32 *, 0) = 0x02002058;
    M2C_FIELD(arg0, s32 *, 0x1E4) = 0;
    M2C_FIELD(arg0, s32 *, 0x1E0) = arg5;
    sub_08014F20();
    temp_r0 = sub_08014E0C();
    if (temp_r0 == 4) {
        M2C_FIELD(arg0, s32 *, 0x1DC) = 0;
    } else {
        M2C_FIELD(arg0, s32 *, 0x1DC) = -1;
    }
    M2C_FIELD(arg0, s8 *, 0x1EC) = 1;
    if ((sub_08014C8C(sub_08014F20(), temp_r0) << 0x18) != 0) {
        _0802B0DC(M2C_FIELD(arg0, s32 *, 0x1C0), arg2, 0);
    } else {
        _0802B0DC(M2C_FIELD(arg0, s32 *, 0x1C0), arg1, 0);
    }
    return arg0;
}
