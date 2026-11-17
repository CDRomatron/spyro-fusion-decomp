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

void *sub_0802D174(s32);                            /* extern */
M2C_UNK sub_0802D17C(s32, s32 *);                   /* extern */

void sub_08015B20(void *arg0) {
    s32 sp0;
    s32 sp4;
    s32 temp_r0;
    s32 temp_r0_2;
    void *temp_r0_3;
    void *temp_r2;
    void *temp_r2_2;

    temp_r2 = M2C_FIELD(arg0, void **, 0x18);
    temp_r0 = M2C_FIELD(temp_r2, s32 *, 4);
    sp0 = temp_r0;
    sp4 = M2C_FIELD(temp_r2, s32 *, 8);
    sp4 += 1;
    M2C_FIELD(temp_r2, s32 *, 4) = temp_r0;
    M2C_FIELD(temp_r2, s32 *, 8) = sp4;
    temp_r2_2 = M2C_FIELD(arg0, void **, 0x1C);
    temp_r0_2 = M2C_FIELD(temp_r2_2, s32 *, 4);
    sp0 = temp_r0_2;
    sp4 = M2C_FIELD(temp_r2_2, s32 *, 8);
    sp4 += 1;
    M2C_FIELD(temp_r2_2, s32 *, 4) = temp_r0_2;
    M2C_FIELD(temp_r2_2, s32 *, 8) = sp4;
    temp_r0_3 = sub_0802D174(M2C_FIELD(arg0, s32 *, 0x28));
    sp0 = M2C_FIELD(temp_r0_3, s32 *, 0);
    sp4 = M2C_FIELD(temp_r0_3, s32 *, 4);
    sp4 += 1;
    sub_0802D17C(M2C_FIELD(arg0, s32 *, 0x28), &sp0);
    M2C_FIELD(arg0, s32 *, 0x44) = (s32) (M2C_FIELD(arg0, s32 *, 0x44) + 1);
}
