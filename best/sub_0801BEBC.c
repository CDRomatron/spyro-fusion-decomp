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

u32 sub_08000278(void *, s32);                      /* extern */
M2C_UNK sub_0800032C(s32, M2C_UNK *);               /* extern */
s32 sub_0801C28C(void *);                           /* extern */
s32 sub_0801C2A4(void *);                           /* extern */
s32 sub_0801C2BC(void *);                           /* extern */
s32 sub_0801C2D4();                                 /* extern */
M2C_UNK sub_0801D3C8(void *, s32, s32);             /* extern */

void sub_0801BEBC(void *arg0) {
    M2C_UNK sp0;
    s32 *var_r0_2;
    s32 var_r0;
    void *temp_r1;
    void *temp_r1_2;
    void *temp_r1_3;
    void *temp_r1_4;
    void *temp_r1_5;
    void *temp_r1_6;
    void *var_r1;

    if ((sub_0801C2D4() << 0x18) != 0) {
        temp_r1 = M2C_FIELD(arg0, void **, 0);
        if ((sub_08000278(arg0 + M2C_FIELD(temp_r1, s16 *, 0xC8), M2C_FIELD((temp_r1 + 0xC8), s32 *, 4)) >> 4) & 1) {
            sub_0800032C(M2C_FIELD(arg0, s32 *, 0x1BC), (M2C_UNK *)0x0805E2B4);
            var_r1 = M2C_FIELD(arg0, void **, 0) + 0x130;
            goto block_12;
        }
    }
    if ((sub_0801C2BC(arg0) << 0x18) != 0) {
        temp_r1_2 = M2C_FIELD(arg0, void **, 0);
        if ((sub_08000278(arg0 + M2C_FIELD(temp_r1_2, s16 *, 0xC8), M2C_FIELD((temp_r1_2 + 0xC8), s32 *, 4)) >> 5) & 1) {
            var_r0 = M2C_FIELD(arg0, s32 *, 0x1BC);
            goto block_11;
        }
    }
    if ((((sub_0801C2A4(arg0) << 0x18) != 0) && (temp_r1_3 = M2C_FIELD(arg0, void **, 0), (((sub_08000278(arg0 + M2C_FIELD(temp_r1_3, s16 *, 0xC8), M2C_FIELD((temp_r1_3 + 0xC8), s32 *, 4)) >> 6) & 1) != 0))) || (((sub_0801C28C(arg0) << 0x18) != 0) && (temp_r1_4 = M2C_FIELD(arg0, void **, 0), (((sub_08000278(arg0 + M2C_FIELD(temp_r1_4, s16 *, 0xC8), M2C_FIELD((temp_r1_4 + 0xC8), s32 *, 4)) >> 7) & 1) != 0)))) {
        var_r0 = M2C_FIELD(arg0, s32 *, 0x1BC) + 0x18;
block_11:
        sub_0800032C(var_r0, (M2C_UNK *)0x0805E2B4);
        var_r1 = M2C_FIELD(arg0, void **, 0) + 0x130;
block_12:
        sub_08000278(arg0 + M2C_FIELD(var_r1, s16 *, 0), M2C_FIELD(var_r1, s32 *, 4));
        return;
    }
    temp_r1_5 = M2C_FIELD(arg0, void **, 0);
    if ((sub_08000278(arg0 + M2C_FIELD(temp_r1_5, s16 *, 0xC8), M2C_FIELD((temp_r1_5 + 0xC8), s32 *, 4)) >> 6) & 1) {
        M2C_FIELD(&sp0, s32 *, 0) = (s32) M2C_FIELD((void *)0x0805E29C, s32 *, 0);
        M2C_FIELD(&sp0, s32 *, 4) = (s32) M2C_FIELD((void *)0x0805E29C, s32 *, 4);
        M2C_FIELD(&sp0, s32 *, 8) = (s32) M2C_FIELD((void *)0x0805E29C, s32 *, 8);
        var_r0_2 = arg0 + 0x1BC;
        goto block_17;
    }
    temp_r1_6 = M2C_FIELD(arg0, void **, 0);
    if ((sub_08000278(arg0 + M2C_FIELD(temp_r1_6, s16 *, 0xC8), M2C_FIELD((temp_r1_6 + 0xC8), s32 *, 4)) >> 7) & 1) {
        M2C_FIELD(&sp0, s32 *, 0) = (s32) M2C_FIELD((void *)0x0805E2A8, s32 *, 0);
        M2C_FIELD(&sp0, s32 *, 4) = (s32) M2C_FIELD((void *)0x0805E2A8, s32 *, 4);
        M2C_FIELD(&sp0, s32 *, 8) = (s32) M2C_FIELD((void *)0x0805E2A8, s32 *, 8);
        var_r0_2 = arg0 + 0x1BC;
block_17:
        sub_0800032C(*var_r0_2 + 0x18, &sp0);
        return;
    }
    sub_0801D3C8(arg0, 1, 0);
}
