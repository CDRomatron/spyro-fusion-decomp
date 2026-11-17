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
M2C_UNK sub_08014848();                             /* extern */
s32 sub_08014F20();                                 /* extern */
M2C_UNK sub_08017A94(s32);                          /* extern */
M2C_UNK sub_08018F98();                             /* extern */
s32 sub_080191F4();                                 /* extern */
void **sub_0801A018(s32, s32, s32, s32, s32, s32);  /* extern */
M2C_UNK sub_080226D4(s32, s32);                     /* extern */
M2C_UNK sub_08034DB8(s32);                          /* extern */

void sub_08013618(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r4;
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
    sub_08014F20();
    sub_08014848();
    temp_r4 = sub_080191F4();
    sub_080226D4(temp_r4, sub_08014F20());
    sub_08018F98();
    M2C_FIELD(arg0, void ***, 0xC) = sub_0801A018(_08036DBC(0x5C), 0x080D8354, arg1, arg2, 0x080DD3F8, 0x0805DBA4);
    M2C_FIELD(arg0, s32 *, 4) = 0x12;
    sub_08034DB8(8);
}
