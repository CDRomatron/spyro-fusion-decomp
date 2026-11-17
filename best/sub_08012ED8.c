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

M2C_UNK _08029904(s32, s32);                        /* extern */
M2C_UNK _08034D60(s32);                             /* extern */
M2C_UNK _08036DBC(s32);                             /* extern */
M2C_UNK sub_0800027C(void *, s32, s32);             /* extern */
M2C_UNK sub_080144C0();                             /* extern */
M2C_UNK sub_08014DF8(s32, s32);                     /* extern */
s32 sub_08014F20();                                 /* extern */
M2C_UNK sub_08017A94(s32);                          /* extern */
void **sub_08025650();                              /* extern */
s32 sub_08029C8C();                                 /* extern */
M2C_UNK sub_08034DB8(s32);                          /* extern */

void sub_08012ED8(void *arg0) {
    void **temp_r2;
    void **temp_r2_2;
    void *temp_r1;
    void *temp_r1_2;

    _08034D60(8);
    sub_08014F20();
    sub_080144C0();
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
    sub_08014DF8(sub_08014F20(), 1);
    _08029904(sub_08029C8C(), *(s32 *)0x080D94A4);
    _08036DBC(0x4C);
    M2C_FIELD(arg0, void ***, 0xC) = sub_08025650();
    M2C_FIELD(arg0, s32 *, 4) = 3;
    sub_08034DB8(8);
}
