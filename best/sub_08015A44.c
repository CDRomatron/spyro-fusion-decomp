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

M2C_UNK sub_0800027C(void *, s32, s32);             /* extern */

void sub_08015A44(void *arg0) {
    void **temp_r2;
    void **temp_r2_2;
    void **temp_r2_3;
    void **temp_r2_4;
    void *temp_r1;
    void *temp_r1_2;
    void *temp_r1_3;
    void *temp_r1_4;

    temp_r2 = M2C_FIELD(arg0, void ***, 0x38);
    if (temp_r2 != NULL) {
        temp_r1 = *temp_r2;
        sub_0800027C(temp_r2 + M2C_FIELD(temp_r1, s16 *, 8), 3, M2C_FIELD(temp_r1, s32 *, 0xC));
    }
    M2C_FIELD(arg0, void ***, 0x38) = NULL;
    temp_r2_2 = M2C_FIELD(arg0, void ***, 0x2C);
    if (temp_r2_2 != NULL) {
        temp_r1_2 = *temp_r2_2;
        sub_0800027C(temp_r2_2 + M2C_FIELD(temp_r1_2, s16 *, 8), 3, M2C_FIELD(temp_r1_2, s32 *, 0xC));
    }
    M2C_FIELD(arg0, void ***, 0x2C) = NULL;
    temp_r2_3 = M2C_FIELD(arg0, void ***, 0x30);
    if (temp_r2_3 != NULL) {
        temp_r1_3 = *temp_r2_3;
        sub_0800027C(temp_r2_3 + M2C_FIELD(temp_r1_3, s16 *, 8), 3, M2C_FIELD(temp_r1_3, s32 *, 0xC));
        M2C_FIELD(arg0, void ***, 0x30) = NULL;
        temp_r2_4 = M2C_FIELD(arg0, void ***, 0x34);
        if (temp_r2_4 != NULL) {
            temp_r1_4 = *temp_r2_4;
            sub_0800027C(temp_r2_4 + M2C_FIELD(temp_r1_4, s16 *, 8), 3, M2C_FIELD(temp_r1_4, s32 *, 0xC));
        }
        M2C_FIELD(arg0, void ***, 0x34) = NULL;
    }
    M2C_FIELD(arg0, s8 *, 0x58) = 0;
}
