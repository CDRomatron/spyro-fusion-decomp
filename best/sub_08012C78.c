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

M2C_UNK _08029904(s32, s32);                        /* extern */
M2C_UNK _08034D60(s32);                             /* extern */
s32 _08036DBC(s32);                                 /* extern */
M2C_UNK sub_0800027C(void *, s32, s32);             /* extern */
void **sub_08002490(s32, s32, s32, s32);            /* extern */
void **sub_08012A9C(void *);                        /* extern */
M2C_UNK sub_080131AC(void *);                       /* extern */
s32 sub_08013224(void *);                           /* extern */
M2C_UNK sub_0801331C(void *);                       /* extern */
M2C_UNK sub_080144C0();                             /* extern */
M2C_UNK sub_08014848();                             /* extern */
s32 sub_08014964();                                 /* extern */
s32 sub_080149CC();                                 /* extern */
M2C_UNK sub_08014BD4(s32, s32);                     /* extern */
s32 sub_08014C8C(s32, s32);                         /* extern */
void *sub_08014D2C();                               /* extern */
M2C_UNK sub_08014DA4(s32, s32);                     /* extern */
s32 sub_08014DFC();                                 /* extern */
s32 sub_08014E08();                                 /* extern */
s32 sub_08014E0C();                                 /* extern */
s32 sub_08014F20();                                 /* extern */
M2C_UNK sub_08017A94(s32);                          /* extern */
M2C_UNK sub_08018F98();                             /* extern */
s32 sub_080191F4();                                 /* extern */
void **sub_0801A3AC(s32, s32, void **(*)(void *), void *, s32, s32, s32); /* extern */
M2C_UNK sub_080226D4(s32, s32);                     /* extern */
s32 sub_08029C8C();                                 /* extern */
M2C_UNK sub_08034DB8(s32);                          /* extern */

void sub_08012C78(void *arg0) {
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r4_3;
    s32 temp_r4_4;
    s32 temp_r5;
    s32 temp_r6;
    void **temp_r2;
    void **temp_r2_2;
    void **var_r0;
    void **var_r5;
    void *temp_r1;
    void *temp_r1_2;
    void *temp_r1_3;
    void *temp_r4_2;
    void *temp_r8;

    sub_08014F20();
    if ((sub_08014DFC() == 0) && ((sub_08013224(arg0) << 0x18) != 0)) {
        return;
    }
    if ((sub_08014C8C(sub_08014F20(), 4) << 0x18) == 0) {
        sub_08014F20();
        if (sub_08014E0C() == 4) {
            sub_0801331C(arg0);
        }
    }
    sub_080131AC(arg0);
    sub_08014F20();
    sub_080144C0();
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
    var_r5 = NULL;
    sub_08014F20();
    temp_r8 = sub_08014D2C();
    if (M2C_FIELD(arg0, u8 *, 0x20) != 0) {
        M2C_FIELD(arg0, void ***, 0xC) = sub_0801A3AC(_08036DBC(0x3C), 0x080D86B0, sub_08012A9C, temp_r8, 0x0805DD54, 0x0805DD60, 0x0805DD6C);
        M2C_FIELD(arg0, s32 *, 4) = 0x15;
    } else {
        if ((M2C_FIELD(temp_r8, s32 *, 8) == 0) && (temp_r4 = sub_08014F20(), sub_08014F20(), sub_08014BD4(temp_r4, sub_08014E08()), sub_08014F20(), ((sub_080149CC() << 0x18) != 0))) {
            sub_08014F20();
            temp_r6 = sub_08014E08();
            sub_08014F20();
            temp_r5 = sub_08014964();
            sub_08014DA4(sub_08014F20(), 1);
            sub_08014F20();
            temp_r4_2 = sub_08014D2C();
            var_r0 = sub_08002490(_08036DBC(0x50), M2C_FIELD(temp_r4_2, s32 *, 4), temp_r6, temp_r5);
        } else {
            var_r0 = sub_08012A9C(temp_r8);
        }
        var_r5 = var_r0;
    }
    if (var_r5 != NULL) {
        sub_08014F20();
        if (sub_08014DFC() == 0) {
            sub_08014F20();
            sub_08014848();
            temp_r4_3 = sub_080191F4();
            sub_080226D4(temp_r4_3, sub_08014F20());
            sub_08018F98();
        }
        temp_r1_3 = *var_r5;
        sub_0800027C(var_r5 + M2C_FIELD(temp_r1_3, s16 *, 0x30), 0, M2C_FIELD(temp_r1_3, s32 *, 0x34));
        sub_08017A94(0x02006C04);
        M2C_FIELD(arg0, void ***, 0xC) = var_r5;
        M2C_FIELD(arg0, s32 *, 4) = 0x15;
        temp_r0 = M2C_FIELD(temp_r8, s32 *, 8);
        if ((temp_r0 <= 0x17) && (temp_r0 >= 0x16)) {
            M2C_FIELD(arg0, s32 *, 4) = 5;
        }
        temp_r4_4 = M2C_FIELD(temp_r8, s32 *, 0x10);
        if (temp_r4_4 != 0) {
            _08029904(sub_08029C8C(), temp_r4_4);
        }
    }
    sub_08034DB8(8);
}
