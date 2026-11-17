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

M2C_UNK _08036DB4(void *);                          /* extern */
M2C_UNK sub_0800027C(void *, s32, s32);             /* extern */
M2C_UNK sub_080122C0(void **);                      /* extern */

void sub_080113A8(void *arg0, s32 arg1) {
    void **temp_r2;
    void **temp_r2_10;
    void **temp_r2_11;
    void **temp_r2_12;
    void **temp_r2_13;
    void **temp_r2_2;
    void **temp_r2_3;
    void **temp_r2_4;
    void **temp_r2_5;
    void **temp_r2_6;
    void **temp_r2_7;
    void **temp_r2_8;
    void **temp_r2_9;
    void *temp_r1;
    void *temp_r1_10;
    void *temp_r1_11;
    void *temp_r1_12;
    void *temp_r1_13;
    void *temp_r1_2;
    void *temp_r1_3;
    void *temp_r1_4;
    void *temp_r1_5;
    void *temp_r1_6;
    void *temp_r1_7;
    void *temp_r1_8;
    void *temp_r1_9;

    temp_r2 = M2C_FIELD(arg0, void ***, 0);
    if (temp_r2 != NULL) {
        temp_r1 = *temp_r2;
        sub_0800027C(temp_r2 + M2C_FIELD(temp_r1, s16 *, 8), 3, M2C_FIELD(temp_r1, s32 *, 0xC));
    }
    sub_080122C0(M2C_FIELD(arg0, void ***, 8));
    temp_r2_2 = M2C_FIELD(arg0, void ***, 8);
    if (temp_r2_2 != NULL) {
        temp_r1_2 = *temp_r2_2;
        sub_0800027C(temp_r2_2 + M2C_FIELD(temp_r1_2, s16 *, 8), 3, M2C_FIELD(temp_r1_2, s32 *, 0xC));
    }
    sub_080122C0(M2C_FIELD(arg0, void ***, 0xC));
    temp_r2_3 = M2C_FIELD(arg0, void ***, 0xC);
    if (temp_r2_3 != NULL) {
        temp_r1_3 = *temp_r2_3;
        sub_0800027C(temp_r2_3 + M2C_FIELD(temp_r1_3, s16 *, 8), 3, M2C_FIELD(temp_r1_3, s32 *, 0xC));
    }
    sub_080122C0(M2C_FIELD(arg0, void ***, 0x10));
    temp_r2_4 = M2C_FIELD(arg0, void ***, 0x10);
    if (temp_r2_4 != NULL) {
        temp_r1_4 = *temp_r2_4;
        sub_0800027C(temp_r2_4 + M2C_FIELD(temp_r1_4, s16 *, 8), 3, M2C_FIELD(temp_r1_4, s32 *, 0xC));
    }
    sub_080122C0(M2C_FIELD(arg0, void ***, 0x14));
    temp_r2_5 = M2C_FIELD(arg0, void ***, 0x14);
    if (temp_r2_5 != NULL) {
        temp_r1_5 = *temp_r2_5;
        sub_0800027C(temp_r2_5 + M2C_FIELD(temp_r1_5, s16 *, 8), 3, M2C_FIELD(temp_r1_5, s32 *, 0xC));
    }
    sub_080122C0(M2C_FIELD(arg0, void ***, 0x18));
    temp_r2_6 = M2C_FIELD(arg0, void ***, 0x18);
    if (temp_r2_6 != NULL) {
        temp_r1_6 = *temp_r2_6;
        sub_0800027C(temp_r2_6 + M2C_FIELD(temp_r1_6, s16 *, 8), 3, M2C_FIELD(temp_r1_6, s32 *, 0xC));
    }
    sub_080122C0(M2C_FIELD(arg0, void ***, 0x1C));
    temp_r2_7 = M2C_FIELD(arg0, void ***, 0x1C);
    if (temp_r2_7 != NULL) {
        temp_r1_7 = *temp_r2_7;
        sub_0800027C(temp_r2_7 + M2C_FIELD(temp_r1_7, s16 *, 8), 3, M2C_FIELD(temp_r1_7, s32 *, 0xC));
    }
    sub_080122C0(M2C_FIELD(arg0, void ***, 0x20));
    temp_r2_8 = M2C_FIELD(arg0, void ***, 0x20);
    if (temp_r2_8 != NULL) {
        temp_r1_8 = *temp_r2_8;
        sub_0800027C(temp_r2_8 + M2C_FIELD(temp_r1_8, s16 *, 8), 3, M2C_FIELD(temp_r1_8, s32 *, 0xC));
    }
    sub_080122C0(M2C_FIELD(arg0, void ***, 0x24));
    temp_r2_9 = M2C_FIELD(arg0, void ***, 0x24);
    if (temp_r2_9 != NULL) {
        temp_r1_9 = *temp_r2_9;
        sub_0800027C(temp_r2_9 + M2C_FIELD(temp_r1_9, s16 *, 8), 3, M2C_FIELD(temp_r1_9, s32 *, 0xC));
    }
    sub_080122C0(M2C_FIELD(arg0, void ***, 0x28));
    temp_r2_10 = M2C_FIELD(arg0, void ***, 0x28);
    if (temp_r2_10 != NULL) {
        temp_r1_10 = *temp_r2_10;
        sub_0800027C(temp_r2_10 + M2C_FIELD(temp_r1_10, s16 *, 8), 3, M2C_FIELD(temp_r1_10, s32 *, 0xC));
    }
    sub_080122C0(M2C_FIELD(arg0, void ***, 0x2C));
    temp_r2_11 = M2C_FIELD(arg0, void ***, 0x2C);
    if (temp_r2_11 != NULL) {
        temp_r1_11 = *temp_r2_11;
        sub_0800027C(temp_r2_11 + M2C_FIELD(temp_r1_11, s16 *, 8), 3, M2C_FIELD(temp_r1_11, s32 *, 0xC));
    }
    sub_080122C0(M2C_FIELD(arg0, void ***, 4));
    temp_r2_12 = M2C_FIELD(arg0, void ***, 4);
    if (temp_r2_12 != NULL) {
        temp_r1_12 = *temp_r2_12;
        sub_0800027C(temp_r2_12 + M2C_FIELD(temp_r1_12, s16 *, 8), 3, M2C_FIELD(temp_r1_12, s32 *, 0xC));
    }
    sub_080122C0(M2C_FIELD(arg0, void ***, 0x30));
    temp_r2_13 = M2C_FIELD(arg0, void ***, 0x30);
    if (temp_r2_13 != NULL) {
        temp_r1_13 = *temp_r2_13;
        sub_0800027C(temp_r2_13 + M2C_FIELD(temp_r1_13, s16 *, 8), 3, M2C_FIELD(temp_r1_13, s32 *, 0xC));
    }
    if (1 & arg1) {
        _08036DB4(arg0);
    }
}
