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

M2C_UNK _08034D60(s32, s32, s32);                   /* extern */
s32 _08036DBC(s32);                                 /* extern */
M2C_UNK sub_0800027C(void *, s32, s32);             /* extern */
M2C_UNK sub_08017A94(s32);                          /* extern */
void **sub_08019D24(s32, M2C_UNK);                  /* extern */
M2C_UNK sub_08034DB8(s32);                          /* extern */

void sub_08013728(void *arg0, s32 arg1, void *arg2) {
    s32 temp_r1;
    void **temp_r2;
    void **temp_r2_2;
    void *temp_r0;
    void *temp_r1_2;
    void *temp_r1_3;

    M2C_FIELD((void *)0x02000E5C, s32 *, 8) = arg1;
    temp_r0 = (void *)0x02000E5C + 0xC;
    temp_r1 = M2C_FIELD(arg2, s32 *, 0);
    M2C_FIELD((void *)0x02000E5C, s32 *, 0xC) = temp_r1;
    M2C_FIELD(temp_r0, s32 *, 4) = (s32) M2C_FIELD(arg2, s32 *, 4);
    M2C_FIELD(temp_r0, s32 *, 8) = (s32) M2C_FIELD(arg2, s32 *, 8);
    _08034D60(8, temp_r1, arg2 + 0xC);
    temp_r2 = M2C_FIELD(arg0, void ***, 0x10);
    if (temp_r2 != NULL) {
        temp_r1_2 = *temp_r2;
        sub_0800027C(temp_r2 + M2C_FIELD(temp_r1_2, s16 *, 8), 3, M2C_FIELD(temp_r1_2, s32 *, 0xC));
        M2C_FIELD(arg0, void ***, 0x10) = NULL;
    }
    temp_r2_2 = M2C_FIELD(arg0, void ***, 0xC);
    if (temp_r2_2 != NULL) {
        temp_r1_3 = *temp_r2_2;
        sub_0800027C(temp_r2_2 + M2C_FIELD(temp_r1_3, s16 *, 8), 3, M2C_FIELD(temp_r1_3, s32 *, 0xC));
        M2C_FIELD(arg0, void ***, 0xC) = NULL;
    }
    sub_08017A94(0x02006C04);
    M2C_FIELD(arg0, void ***, 0xC) = sub_08019D24(_08036DBC(0x18), 0x02000E5C);
    M2C_FIELD(arg0, s32 *, 4) = 0x17;
    sub_08034DB8(8);
}
