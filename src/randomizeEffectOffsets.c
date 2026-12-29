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

s32 getRandomNumber();                                 /* extern */
M2C_UNK sub_08000310(void *, s32);                  /* extern */
M2C_UNK sub_08000318(void *, s32);                  /* extern */
s32 sub_0800BEB8(void *);                           /* extern */

void randomizeEffectOffsets(void *arg0) {
    s32 temp_r4;
    s32 temp_r4_3;
    s32 temp_r5_2;
    s32 temp_r5_4;
    void *temp_r0;
    void *temp_r4_2;
    void *temp_r4_4;
    void *temp_r5;
    void *temp_r5_3;

    if (1 & getRandomNumber()) {
        temp_r0 = M2C_FIELD(arg0, void **, 0x1BC) + 0x18;
        sub_08000310(temp_r0, 0 - M2C_FIELD(temp_r0, s32 *, 0x14));
    }
    temp_r5 = M2C_FIELD(arg0, void **, 0x1BC);
    temp_r4 = M2C_FIELD(temp_r5, s32 *, 0xC);
    sub_08000318(temp_r5, temp_r4 + sub_0800BEB8(arg0));
    temp_r4_2 = M2C_FIELD(arg0, void **, 0x1BC) + 0x18;
    temp_r5_2 = M2C_FIELD(temp_r4_2, s32 *, 0xC);
    sub_08000318(temp_r4_2, temp_r5_2 + sub_0800BEB8(arg0));
    temp_r5_3 = M2C_FIELD(arg0, void **, 0x1BC);
    temp_r4_3 = M2C_FIELD(temp_r5_3, s32 *, 0x14);
    sub_08000310(temp_r5_3, temp_r4_3 + sub_0800BEB8(arg0));
    temp_r4_4 = M2C_FIELD(arg0, void **, 0x1BC) + 0x18;
    temp_r5_4 = M2C_FIELD(temp_r4_4, s32 *, 0x14);
    sub_08000310(temp_r4_4, temp_r5_4 + sub_0800BEB8(arg0));
}
