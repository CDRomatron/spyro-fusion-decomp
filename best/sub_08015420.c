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

M2C_UNK _0802D18C(void **, M2C_UNK *);              /* extern */
s32 _08031578(s32);                                 /* extern */
M2C_UNK _0803BC14(M2C_UNK *, M2C_UNK *, s32);       /* extern */
M2C_UNK _0803BCFC(M2C_UNK *, s32, s32);             /* extern */
M2C_UNK sub_0800023C(s32, M2C_UNK *, s32);          /* extern */
M2C_UNK sub_08000278(void *, s32);                  /* extern */
M2C_UNK sub_08011E2C();                             /* extern */
s32 sub_080149B0(s32, s32);                         /* extern */
M2C_UNK sub_080149BC(s32, s32);                     /* extern */
s32 *sub_08014CCC(s32, s32, s32);                   /* extern */
s32 sub_08014E00();                                 /* extern */
s32 sub_08014F20();                                 /* extern */
M2C_UNK sub_08015AB4(void *);                       /* extern */
M2C_UNK sub_08015BD8(void *);                       /* extern */
M2C_UNK sub_08015C08(void *);                       /* extern */
M2C_UNK sub_0801B5F8(M2C_UNK *);                    /* extern */
M2C_UNK sub_0801D234();                             /* extern */
s32 sub_0801D3AC();                                 /* extern */
M2C_UNK *sub_08032E98(s32);                         /* extern */

void sub_08015420(void *arg0) {
    M2C_UNK sp0;
    M2C_UNK sp8;
    M2C_UNK sp14;
    M2C_UNK sp20;
    s32 sp24;
    s32 sp28;
    s32 temp_r0;
    s32 temp_r0_8;
    void **temp_r0_2;
    void **temp_r0_3;
    void **temp_r0_4;
    void **temp_r0_5;
    void **temp_r0_6;
    void **temp_r0_7;
    void **temp_r2_10;
    void **temp_r2_6;
    void **temp_r2_9;
    void **temp_r4;
    void **temp_r4_2;
    void *temp_r1;
    void *temp_r1_2;
    void *temp_r1_3;
    void *temp_r1_4;
    void *temp_r2;
    void *temp_r2_2;
    void *temp_r2_3;
    void *temp_r2_4;
    void *temp_r2_5;
    void *temp_r2_7;
    void *temp_r2_8;

    if (M2C_FIELD(arg0, u8 *, 0x68) == 0) {
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x44) != 0x23) {
        sub_08014F20();
        sub_0800023C(sub_08014E00(), &sp0, 0xA);
        _0802D18C(M2C_FIELD(arg0, void ***, 0x28), &sp0);
        if (M2C_FIELD(arg0, s32 *, 0x3C) != 0) {
            temp_r0 = sub_0801D3AC();
            if (temp_r0 != M2C_FIELD(arg0, s32 *, 0x6C)) {
                M2C_FIELD(arg0, s32 *, 0x6C) = temp_r0;
                sub_08015AB4(arg0);
            }
        }
        sub_08015BD8(arg0);
        temp_r0_2 = M2C_FIELD(arg0, void ***, 0x18);
        temp_r2 = *temp_r0_2;
        sub_08000278(temp_r0_2 + M2C_FIELD(temp_r2, s16 *, 0x10), M2C_FIELD(temp_r2, s32 *, 0x14));
        temp_r0_3 = M2C_FIELD(arg0, void ***, 0x1C);
        temp_r2_2 = *temp_r0_3;
        sub_08000278(temp_r0_3 + M2C_FIELD(temp_r2_2, s16 *, 0x10), M2C_FIELD(temp_r2_2, s32 *, 0x14));
        temp_r0_4 = M2C_FIELD(arg0, void ***, 0x28);
        temp_r2_3 = *temp_r0_4;
        sub_08000278(temp_r0_4 + M2C_FIELD(temp_r2_3, s16 *, 0x10), M2C_FIELD(temp_r2_3, s32 *, 0x14));
    }
    if (M2C_FIELD(arg0, s32 *, 0x48) != 0x2D) {
        sub_08015C08(arg0);
    }
    if (M2C_FIELD(arg0, u8 *, 0x58) != 0) {
        temp_r0_5 = M2C_FIELD(arg0, void ***, 0x38);
        temp_r2_4 = *temp_r0_5;
        sub_08000278(temp_r0_5 + M2C_FIELD(temp_r2_4, s16 *, 0x10), M2C_FIELD(temp_r2_4, s32 *, 0x14));
        temp_r0_6 = M2C_FIELD(arg0, void ***, 0x2C);
        temp_r2_5 = *temp_r0_6;
        sub_08000278(temp_r0_6 + M2C_FIELD(temp_r2_5, s16 *, 0x10), M2C_FIELD(temp_r2_5, s32 *, 0x14));
        temp_r2_6 = M2C_FIELD(arg0, void ***, 0x30);
        if (temp_r2_6 != NULL) {
            temp_r1 = *temp_r2_6;
            sub_08000278(temp_r2_6 + M2C_FIELD(temp_r1, s16 *, 0x10), M2C_FIELD(temp_r1, s32 *, 0x14));
            temp_r0_7 = M2C_FIELD(arg0, void ***, 0x34);
            temp_r2_7 = *temp_r0_7;
            sub_08000278(temp_r0_7 + M2C_FIELD(temp_r2_7, s16 *, 0x10), M2C_FIELD(temp_r2_7, s32 *, 0x14));
        }
        temp_r0_8 = M2C_FIELD(arg0, s32 *, 0x54);
        if (temp_r0_8 > 0) {
            M2C_FIELD(arg0, s32 *, 0x54) = (s32) (temp_r0_8 - 1);
            temp_r4 = M2C_FIELD(arg0, void ***, 0x38);
            _0802D18C(temp_r4, sub_08032E98(0x080D2718));
            if ((sub_080149B0(sub_08014F20(), 3) << 0x18) == 0) {
                sub_080149BC(sub_08014F20(), 3);
                _0803BCFC(&sp20, 0, 0xC);
                sp24 = 5;
                sp28 = _08031578(1);
                _0803BC14(&sp14, &sp20, 0xC);
                _0803BC14(&sp8, &sp14, 0xC);
                sub_0801B5F8(&sp8);
            }
        } else {
            temp_r4_2 = M2C_FIELD(arg0, void ***, 0x38);
            _0802D18C(temp_r4_2, sub_08032E98(*sub_08014CCC(sub_08014F20(), M2C_FIELD(arg0, s32 *, 0x5C), M2C_FIELD(arg0, s32 *, 0x60))));
        }
    }
    temp_r2_8 = M2C_FIELD(arg0, void **, 0x40);
    if (temp_r2_8 != NULL) {
        temp_r1_2 = M2C_FIELD(temp_r2_8, void **, 0);
        sub_08000278(temp_r2_8 + M2C_FIELD(temp_r1_2, s16 *, 0x10), M2C_FIELD(temp_r1_2, s32 *, 0x14));
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x40), s32 *, 0x10) == 0) {
            sub_08011E2C();
            sub_0801D234();
        }
    }
    temp_r2_9 = M2C_FIELD(arg0, void ***, 0x24);
    if (temp_r2_9 != NULL) {
        temp_r1_3 = *temp_r2_9;
        sub_08000278(temp_r2_9 + M2C_FIELD(temp_r1_3, s16 *, 0x10), M2C_FIELD(temp_r1_3, s32 *, 0x14));
    }
    temp_r2_10 = M2C_FIELD(arg0, void ***, 0x20);
    if (temp_r2_10 != NULL) {
        temp_r1_4 = *temp_r2_10;
        sub_08000278(temp_r2_10 + M2C_FIELD(temp_r1_4, s16 *, 0x10), M2C_FIELD(temp_r1_4, s32 *, 0x14));
    }
}
