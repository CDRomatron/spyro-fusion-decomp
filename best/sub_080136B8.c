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

M2C_UNK _08034D60(s32);                             /* extern */
s32 _08036DBC(s32);                                 /* extern */
M2C_UNK sub_0800027C(void *, s32, s32);             /* extern */
M2C_UNK sub_08008B5C();                             /* extern */
M2C_UNK sub_08014BB8();                             /* extern */
M2C_UNK sub_08014F20();                             /* extern */
M2C_UNK sub_08017A94(s32);                          /* extern */
void **sub_08028E78(s32, s32);                      /* extern */
M2C_UNK sub_08034DB8(s32);                          /* extern */

void sub_080136B8(void *arg0, s32 arg1) {
    void **temp_r2;
    void **temp_r2_2;
    void *temp_r1;
    void *temp_r1_2;

    _08034D60(8);
    temp_r2 = M2C_FIELD(arg0, void ***, 0x10);
    if (temp_r2 != NULL) {
        temp_r1 = *temp_r2;
        sub_0800027C(temp_r2 + M2C_FIELD(temp_r1, s16 *, 8), 3, M2C_FIELD(temp_r1, s32 *, 0xC));
        M2C_FIELD(arg0, void ***, 0x10) = NULL;
    }
    temp_r2_2 = M2C_FIELD(arg0, void ***, 0xC);
    if (temp_r2_2 != NULL) {
        temp_r1_2 = *temp_r2_2;
        sub_0800027C(temp_r2_2 + M2C_FIELD(temp_r1_2, s16 *, 8), 3, M2C_FIELD(temp_r1_2, s32 *, 0xC));
        M2C_FIELD(arg0, void ***, 0xC) = NULL;
    }
    sub_08017A94(0x02006C04);
    M2C_FIELD(arg0, void ***, 0x10) = sub_08028E78(_08036DBC(0x40), arg1);
    M2C_FIELD(arg0, s32 *, 4) = 0x14;
    sub_08014F20();
    sub_08014BB8();
    sub_08008B5C();
    sub_08034DB8(8);
}
