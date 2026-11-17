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

u32 sub_08000278(void *, s32);                      /* extern */
M2C_UNK sub_0800027C(void *, s32, s32);             /* extern */
s32 sub_0800D94C(void *);                           /* extern */
s32 sub_0801CFA8(void *);                           /* extern */
s32 sub_0801D008(void *);                           /* extern */
s32 sub_0801D06C(void *);                           /* extern */
void *sub_0801E6C8(void *);                         /* extern */

void sub_0801F424(void *arg0) {
    s16 var_r0;
    void *temp_r0;
    void *temp_r0_2;
    void *temp_r1;
    void *temp_r1_10;
    void *temp_r1_2;
    void *temp_r1_3;
    void *temp_r1_4;
    void *temp_r1_5;
    void *temp_r1_6;
    void *temp_r1_7;
    void *temp_r1_8;
    void *temp_r1_9;
    void *temp_r2;
    void *temp_r2_2;
    void *var_r1;

    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C0), u8 *, 0) != 0) {
        temp_r1 = M2C_FIELD(arg0, void **, 0);
        var_r1 = temp_r1 + 0x130;
        var_r0 = M2C_FIELD(temp_r1, s16 *, 0x130);
        goto block_12;
    }
    temp_r1_2 = M2C_FIELD(arg0, void **, 0);
    if ((sub_08000278(arg0 + M2C_FIELD(temp_r1_2, s16 *, 0xC8), M2C_FIELD((temp_r1_2 + 0xC8), s32 *, 4)) >> 5) & 1) {
        temp_r0 = M2C_FIELD(arg0, void **, 0x1C0);
        temp_r2 = M2C_FIELD(temp_r0, void **, 0x30);
        sub_0800027C(temp_r0 + M2C_FIELD(temp_r2, s16 *, 0x18), 1, M2C_FIELD(temp_r2, s32 *, 0x1C));
        if ((sub_0801D008(arg0) << 0x18) != 0) {
            temp_r1_3 = M2C_FIELD(arg0, void **, 0);
            sub_08000278(arg0 + M2C_FIELD(temp_r1_3, s16 *, 0x128), M2C_FIELD((temp_r1_3 + 0x128), s32 *, 4));
        }
    }
    temp_r1_4 = M2C_FIELD(arg0, void **, 0);
    if ((sub_08000278(arg0 + M2C_FIELD(temp_r1_4, s16 *, 0xC8), M2C_FIELD((temp_r1_4 + 0xC8), s32 *, 4)) >> 4) & 1) {
        temp_r0_2 = M2C_FIELD(arg0, void **, 0x1C0);
        temp_r2_2 = M2C_FIELD(temp_r0_2, void **, 0x30);
        sub_0800027C(temp_r0_2 + M2C_FIELD(temp_r2_2, s16 *, 0x18), 0, M2C_FIELD(temp_r2_2, s32 *, 0x1C));
        if ((sub_0801D06C(arg0) << 0x18) != 0) {
            temp_r1_5 = M2C_FIELD(arg0, void **, 0);
            sub_08000278(arg0 + M2C_FIELD(temp_r1_5, s16 *, 0x128), M2C_FIELD((temp_r1_5 + 0x128), s32 *, 4));
        }
    }
    if (((u8) M2C_FIELD(sub_0801E6C8(arg0), u8 *, 8) >> 1) & 1) {
        temp_r1_6 = M2C_FIELD(arg0, void **, 0);
        sub_08000278(arg0 + M2C_FIELD(temp_r1_6, s16 *, 0x160), M2C_FIELD((temp_r1_6 + 0x160), s32 *, 4));
    }
    if ((sub_0800D94C(arg0) << 0x18) == 0) {
        temp_r1_7 = M2C_FIELD(arg0, void **, 0);
        sub_08000278(arg0 + M2C_FIELD(temp_r1_7, s16 *, 0x180), M2C_FIELD((temp_r1_7 + 0x180), s32 *, 4));
        temp_r1_8 = M2C_FIELD(arg0, void **, 0);
        var_r1 = temp_r1_8 + 0x178;
        var_r0 = M2C_FIELD(temp_r1_8, s16 *, 0x178);
block_12:
        sub_08000278(arg0 + var_r0, M2C_FIELD(var_r1, s32 *, 4));
        return;
    }
    if ((1 & M2C_FIELD(sub_0801E6C8(arg0), u8 *, 8)) && ((sub_0801CFA8(arg0) << 0x18) != 0)) {
        temp_r1_9 = M2C_FIELD(arg0, void **, 0);
        sub_08000278(arg0 + M2C_FIELD(temp_r1_9, s16 *, 0x180), M2C_FIELD((temp_r1_9 + 0x180), s32 *, 4));
        temp_r1_10 = M2C_FIELD(arg0, void **, 0);
        sub_08000278(arg0 + M2C_FIELD(temp_r1_10, s16 *, 0x138), M2C_FIELD((temp_r1_10 + 0x138), s32 *, 4));
    }
}
