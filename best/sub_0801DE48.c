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

s32 sub_0802512C(void *);                           /* extern */
s32 sub_08025140(void *);                           /* extern */

void *sub_0801DE48(void *arg0) {
    s32 temp_r10;
    s32 temp_r1;
    s32 temp_r2_2;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r4_3;
    s32 temp_r5;
    s32 var_r1;
    s32 var_r1_2;
    void *temp_r2;

    temp_r2 = arg0 + 0x170;
    temp_r5 = (M2C_FIELD(arg0, s16 *, 0x170) << 8) + (M2C_FIELD(temp_r2, u8 *, 4) << 7);
    temp_r10 = (M2C_FIELD(temp_r2, s16 *, 2) << 8) + (M2C_FIELD(temp_r2, u8 *, 5) << 7);
    temp_r4 = M2C_FIELD(arg0, s32 *, 0x178);
    temp_r4_2 = temp_r4 - sub_08025140(*(void **)0x02006F84);
    var_r1 = temp_r4_2 - temp_r5;
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C0), u8 *, 0x28) != 0) {
        var_r1 = temp_r4_2 + temp_r5;
    }
    M2C_FIELD(arg0, s32 *, 0x260) = var_r1;
    temp_r4_3 = M2C_FIELD(arg0, s32 *, 0x17C);
    temp_r2_2 = temp_r4_3 - sub_0802512C(*(void **)0x02006F84);
    var_r1_2 = temp_r2_2 - temp_r10;
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C0), u8 *, 0x29) != 0) {
        var_r1_2 = temp_r2_2 + temp_r10;
    }
    M2C_FIELD(arg0, s32 *, 0x264) = var_r1_2;
    M2C_FIELD(arg0, s32 *, 0x260) = (s32) ((s32) M2C_FIELD(arg0, s32 *, 0x260) >> 8);
    M2C_FIELD(arg0, s32 *, 0x264) = (s32) ((s32) M2C_FIELD(arg0, s32 *, 0x264) >> 8);
    temp_r1 = M2C_FIELD(*(void **)0x02006F84, s32 *, 0xC);
    M2C_FIELD(arg0, s32 *, 0x260) = (s32) ((s32) (M2C_FIELD(arg0, s32 *, 0x260) * temp_r1) >> 8);
    M2C_FIELD(arg0, s32 *, 0x264) = (s32) ((s32) (M2C_FIELD(arg0, s32 *, 0x264) * temp_r1) >> 8);
    return arg0 + 0x260;
}
