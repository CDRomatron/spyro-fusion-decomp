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
M2C_UNK _08034D08(s32);                             /* extern */
s32 _08036DBC(s32);                                 /* extern */
M2C_UNK sub_0800027C(void *, s32, s32);             /* extern */
void **sub_08007794(s32, s32, s32, s32);            /* extern */
M2C_UNK sub_08014848();                             /* extern */
s32 sub_08014BC0();                                 /* extern */
s32 sub_08014F20();                                 /* extern */
M2C_UNK sub_08017A94(s32);                          /* extern */
M2C_UNK sub_08018F98();                             /* extern */
s32 sub_080191F4();                                 /* extern */
M2C_UNK sub_080226D4(s32, s32);                     /* extern */
s32 sub_08029C8C();                                 /* extern */
M2C_UNK sub_08034DB8(s32);                          /* extern */

void sub_08013104(void *arg0, u8 arg1) {
    s32 temp_r4;
    s32 var_r4;
    s32 var_r5;
    void **temp_r2;
    void *temp_r1;

    _08034D08(8);
    temp_r2 = M2C_FIELD(arg0, void ***, 0x10);
    if (temp_r2 != NULL) {
        temp_r1 = *temp_r2;
        sub_0800027C(temp_r2 + M2C_FIELD(temp_r1, s16 *, 8), 3, M2C_FIELD(temp_r1, s32 *, 0xC));
        M2C_FIELD(arg0, void ***, 0x10) = NULL;
    }
    sub_08017A94(0x02006C04);
    if (arg1 != 0) {
        var_r4 = _08036DBC(0x108);
        var_r5 = 0x080D8660;
    } else {
        sub_08014F20();
        sub_08014848();
        temp_r4 = sub_080191F4();
        sub_080226D4(temp_r4, sub_08014F20());
        sub_08018F98();
        var_r4 = _08036DBC(0x108);
        var_r5 = 0x080D841C;
    }
    sub_08014F20();
    M2C_FIELD(arg0, void ***, 0x10) = sub_08007794(var_r4, var_r5, sub_08014BC0(), 0);
    M2C_FIELD(arg0, s32 *, 4) = 0x18;
    _08029904(sub_08029C8C(), *(s32 *)0x080D94A4);
    sub_08034DB8(8);
}
