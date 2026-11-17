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

M2C_UNK sub_08F981A4(s32, s32, s32);                /* extern */

s32 sub_08F981D4(s32 arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r2;
    s32 temp_r3;
    s32 temp_r4;
    s32 var_r1;
    void *temp_r1;
    void *temp_r5;

    temp_r3 = arg1 - arg0;
    temp_r5 = *(void **)0x03002EFC;
    temp_r2 = M2C_FIELD(temp_r5, s32 *, 0x80);
    if (3 & temp_r2) {
        temp_r0 = (temp_r2 + 4) & ~3;
        M2C_FIELD(temp_r5, s32 *, 0x80) = temp_r0;
        M2C_FIELD(temp_r5, s32 *, 0x84) = (s32) (M2C_FIELD(temp_r5, s32 *, 0x84) - (temp_r0 - temp_r2));
    }
    temp_r1 = *(void **)0x03002EFC;
    M2C_FIELD(temp_r1, s32 *, 0x84) = (s32) (M2C_FIELD(temp_r1, s32 *, 0x84) - temp_r3);
    temp_r4 = M2C_FIELD(temp_r1, s32 *, 0x80);
    M2C_FIELD(temp_r1, s32 *, 0x80) = (s32) (temp_r4 + temp_r3);
    var_r1 = temp_r3;
    if (var_r1 < 0) {
        var_r1 += 3;
    }
    sub_08F981A4(arg0, temp_r4, ((u32) (var_r1 << 9) >> 0xB) | 0x04000000);
    return temp_r4;
}
