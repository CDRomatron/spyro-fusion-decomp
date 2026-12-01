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

void **_08F9578C();                                 /* extern */
s32 _08F98180(s32);                                 /* extern */
u16 sub_08F8DED8(void *, s32);                      /* extern */
M2C_UNK sub_08F8DF20(void *, s32);                  /* extern */
s32 sub_08F8F22E();                                 /* extern */
M2C_UNK sub_08F8F284(void *, s32);                  /* extern */
void **sub_08F8F394(s32, s32);                      /* extern */
s32 *sub_08F8F570(void **);                         /* extern */
void **sub_08F8F62C(s32, void **, void *, s32);     /* extern */
M2C_UNK sub_08F8F65C(void **);                      /* extern */
s32 sub_08F900F4(s32, s32, s32 *, void *);          /* extern */
M2C_UNK sub_08F91A8C(void *, s32);                  /* extern */
M2C_UNK sub_08F93538(void **, s32);                 /* extern */
M2C_UNK sub_08F935E0(void **, s32);                 /* extern */
M2C_UNK sub_08F936CC();                             /* extern */
M2C_UNK sub_08F937A8(void *, void **, s32);         /* extern */
M2C_UNK sub_08F938FC(void *);                       /* extern */
M2C_UNK sub_08F95334(s32, s32, s32, s32);           /* extern */
M2C_UNK sub_08F954DC(s32, s32, s32);                /* extern */
M2C_UNK sub_08F95660(s32, s32 *, void *);           /* extern */
M2C_UNK sub_08F95700(s32);                          /* extern */
s32 sub_08F96BE0(s32, s32 *, void *, void *, s32);  /* extern */

void *sub_08F94704(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp4;
    s32 sp8;
    s32 spC;
    s32 sp10;
    s32 sp14;
    s32 sp18;
    s32 sp1C;
    s32 sp20;
    void *sp24;
    void **sp28;
    void **sp2C;
    s32 temp_r0_7;
    s32 temp_r1_3;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r4_3;
    s32 temp_r5_2;
    s32 var_r5;
    s32 var_r8;
    u32 temp_r0_5;
    u32 temp_r0_6;
    void **temp_r0_10;
    void **temp_r0_2;
    void **temp_r0_4;
    void **temp_r0_8;
    void **temp_r0_9;
    void **temp_r1_2;
    void **temp_r2;
    void **temp_r5;
    void **temp_r6;
    void *temp_r0;
    void *temp_r0_3;
    void *temp_r1;
    void *temp_r2_2;
    void *temp_r2_3;
    void *temp_r6_2;

    sp1C = arg1;
    sp20 = arg3;
    sub_08F936CC();
    M2C_FIELD(arg0, s32 *, 0) = 0x03000C1C;
    temp_r0 = arg0 + 0x18;
    sp24 = temp_r0;
    sub_08F8DF20(temp_r0, sub_08F8F22E());
    temp_r1 = arg0 + 0x1C;
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) M2C_FIELD((void *)0x03002148, s32 *, 0);
    M2C_FIELD(temp_r1, s32 *, 4) = (s32) M2C_FIELD((void *)0x03002148, s32 *, 4);
    M2C_FIELD(temp_r1, u32 *, 8) = (u32) M2C_FIELD((void *)0x03002148, u32 *, 8);
    M2C_FIELD(temp_r1, u32 *, 0xC) = (u32) M2C_FIELD((void *)0x03002148, u32 *, 0xC);
    temp_r0_2 = arg0 + 0x34;
    sp28 = temp_r0_2;
    sub_08F93538(temp_r0_2, 4);
    temp_r5 = arg0 + 0x44;
    sub_08F93538(temp_r5, 4);
    temp_r1_2 = arg0 + 0x54;
    sp2C = temp_r1_2;
    sub_08F93538(temp_r1_2, 0x10);
    temp_r6 = arg0 + 0x64;
    sub_08F93538(temp_r6, 0x20);
    temp_r2 = arg0 + 0x74;
    sub_08F93538(temp_r2, 4);
    sub_08F91A8C(arg0 + 0x84, 0x0201157C);
    sub_08F91A8C(arg0 + 0xBC, 0x020118AC);
    temp_r0_3 = arg0 + 0xF4;
    M2C_FIELD(arg0, s32 *, 0xF4) = 0;
    M2C_FIELD(temp_r0_3, s32 *, 4) = 0;
    M2C_FIELD((temp_r0_3 + 4), s32 *, 4) = 0;
    sub_08F938FC(arg0);
    sub_08F95334(0x03002158, arg1, arg2, arg3);
    sub_08F95700(0x03002158);
    sub_08F937A8(arg0, (void **)0x03002158, 0);
    temp_r0_4 = sub_08F8F394(_08F98180(0x40), 0x0300065C);
    M2C_FIELD(arg0, void ***, 0x2C) = temp_r0_4;
    sub_08F937A8(arg0, temp_r0_4, 1);
    _08F98180(0x38);
    sub_08F937A8(arg0, _08F9578C(), 1);
    sub_08F937A8(arg0, sp28, 0);
    sub_08F937A8(arg0, temp_r5, 0);
    sub_08F937A8(arg0, temp_r1_2, 0);
    sub_08F937A8(arg0, temp_r6, 0);
    sub_08F937A8(arg0, temp_r2, 0);
    var_r5 = 0;
    if (arg2 > 0) {
        do {
            sp4 = 0;
            sp8 = 0;
            temp_r0_5 = M2C_FIELD(temp_r1, u32 *, 8);
            temp_r1_3 = var_r5 - ((s32) (((u32) arg2 >> 0x1F) + arg2) >> 1);
            sp4 = M2C_FIELD(arg0, s32 *, 0x1C) + ((s32) (temp_r0_5 + (temp_r0_5 >> 0x1F)) >> 1) + (temp_r1_3 * 0x3000);
            temp_r0_6 = M2C_FIELD(temp_r1, u32 *, 0xC);
            sp8 = M2C_FIELD(temp_r1, s32 *, 4) + ((s32) (temp_r0_6 + (temp_r0_6 >> 0x1F)) >> 1) + (temp_r1_3 << 0xD);
            temp_r0_7 = sub_08F900F4(_08F98180(0xF4), var_r5, &sp4, temp_r1);
            sub_08F935E0(sp28, temp_r0_7);
            if (var_r5 == sp1C) {
                temp_r0_8 = sub_08F8F62C(_08F98180(0x18), M2C_FIELD(arg0, void ***, 0x2C), temp_r1, temp_r0_7);
                M2C_FIELD(arg0, void ***, 0x30) = temp_r0_8;
                sub_08F937A8(arg0, temp_r0_8, 1);
            }
            sub_08F954DC(0x03002158, var_r5, 0xA);
            var_r5 += 1;
        } while (var_r5 < arg2);
    }
    var_r8 = 2;
    do {
        spC = 0;
        sp10 = 0;
        temp_r6_2 = arg0 + 0x1C;
        temp_r4 = M2C_FIELD(arg0, s32 *, 0x1C);
        spC = temp_r4 + sub_08F8DED8(sp24, M2C_FIELD(temp_r6_2, s32 *, 8));
        temp_r4_2 = M2C_FIELD(temp_r6_2, s32 *, 4);
        M2C_FIELD(&spC, s32 *, 4) = (s32) (temp_r4_2 + sub_08F8DED8(sp24, M2C_FIELD(temp_r6_2, s32 *, 0xC)));
        sub_08F935E0(sp2C, sub_08F96BE0(_08F98180(0x64), &spC, temp_r6_2, sp24, 0x02010A88));
        var_r8 -= 1;
    } while (var_r8 >= 0);
    sub_08F8F65C(M2C_FIELD(arg0, void ***, 0x30));
    temp_r0_9 = M2C_FIELD(arg0, void ***, 0x30);
    temp_r2_2 = *temp_r0_9;
    sub_08F8F284(temp_r0_9 + M2C_FIELD(temp_r2_2, s16 *, 0x10), M2C_FIELD(temp_r2_2, s32 *, 0x14));
    temp_r4_3 = (s32) *sub_08F8F570(M2C_FIELD(arg0, void ***, 0x2C)) >> 8;
    temp_r5_2 = (s32) M2C_FIELD(sub_08F8F570(M2C_FIELD(arg0, void ***, 0x2C)), s32 *, 4) >> 8;
    sp14 = temp_r4_3;
    sp18 = temp_r5_2;
    sub_08F95660(0x03002158, &sp14, temp_r6_2);
    temp_r0_10 = M2C_FIELD(arg0, void ***, 0x2C);
    temp_r2_3 = *temp_r0_10;
    sub_08F8F284(temp_r0_10 + M2C_FIELD(temp_r2_3, s16 *, 0x10), M2C_FIELD(temp_r2_3, s32 *, 0x14));
    return arg0;
}
