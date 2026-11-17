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

M2C_UNK _08029B0C(s32, s32, s32);                   /* extern */
s32 _08036DBC(s32);                                 /* extern */
M2C_UNK sub_0800027C(void *, s32, s32);             /* extern */
M2C_UNK sub_08001F4C(s32, s32);                     /* extern */
M2C_UNK sub_08001F64(s32, s32);                     /* extern */
s32 sub_08001F7C(s32, s32);                         /* extern */
s32 sub_08007348(s32, s32);                         /* extern */
M2C_UNK sub_080076C4(s32, s32);                     /* extern */
M2C_UNK sub_08007D80(void *);                       /* extern */
M2C_UNK sub_08007F90(void *);                       /* extern */
M2C_UNK sub_08008180(void *);                       /* extern */
M2C_UNK sub_0800822C(void *);                       /* extern */
M2C_UNK sub_080082E0(void *);                       /* extern */
M2C_UNK sub_0800839C(void *);                       /* extern */
s32 sub_08008740(void *);                           /* extern */
s32 sub_080087AC(void *);                           /* extern */
void **sub_080192B8(s32, s32);                      /* extern */
s32 sub_080197FC(void *);                           /* extern */
s32 sub_0801980C();                                 /* extern */
M2C_UNK sub_0801B5F8();                             /* extern */
s32 sub_08029C8C();                                 /* extern */

void sub_08007B60(void *arg0, void *arg1) {
    s32 *temp_r4;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r3;
    s32 temp_r6;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r2;
    s32 var_r4;
    u8 temp_r1_3;
    void **temp_r2;
    void **temp_r2_2;
    void *temp_r1;
    void *temp_r1_2;

    if ((2 & M2C_FIELD(arg1, u8 *, 0)) && (sub_080197FC(arg0) != 0)) {
        _08029B0C(sub_08029C8C(), 0x080E869C, 0x100);
        if (M2C_FIELD(arg0, u8 *, 0x38) == 0) {
            sub_080197FC(arg0);
            sub_0801B5F8();
        } else {
            M2C_FIELD(arg0, u8 *, 0x38) = 0U;
            temp_r2 = M2C_FIELD(arg0, void ***, 0x3C);
            if (temp_r2 != NULL) {
                temp_r1 = *temp_r2;
                sub_0800027C(temp_r2 + M2C_FIELD(temp_r1, s16 *, 8), 3, M2C_FIELD(temp_r1, s32 *, 0xC));
                M2C_FIELD(arg0, void ***, 0x3C) = NULL;
            }
        }
    }
    if (M2C_FIELD(arg0, u8 *, 0x38) != 0) {
        if (1 & M2C_FIELD(arg1, u8 *, 0)) {
            if (M2C_FIELD(arg0, void ***, 0x3C) != NULL) {
                if (sub_0801980C() == 0) {
                    temp_r0 = sub_08008740(arg0);
                    if ((sub_08001F7C(M2C_FIELD(arg0, s32 *, 0x4C), temp_r0) << 0x18) != 0) {
                        sub_08001F4C(M2C_FIELD(arg0, s32 *, 0x4C), temp_r0);
                        sub_080076C4(sub_080087AC(arg0), 0);
                        var_r0 = M2C_FIELD(arg0, s32 *, 0x54) - 1;
                        goto block_47;
                    }
                    if (((sub_08007348(M2C_FIELD(arg0, s32 *, 0x48), temp_r0) << 0x18) != 0) && ((s32) M2C_FIELD(arg0, s32 *, 0x54) <= 4)) {
                        sub_08001F64(M2C_FIELD(arg0, s32 *, 0x4C), temp_r0);
                        sub_080076C4(sub_080087AC(arg0), 1);
                        var_r0 = M2C_FIELD(arg0, s32 *, 0x54) + 1;
block_47:
                        M2C_FIELD(arg0, s32 *, 0x54) = var_r0;
                    }
                }
                temp_r2_2 = M2C_FIELD(arg0, void ***, 0x3C);
                if (temp_r2_2 != NULL) {
                    temp_r1_2 = *temp_r2_2;
                    sub_0800027C(temp_r2_2 + M2C_FIELD(temp_r1_2, s16 *, 8), 3, M2C_FIELD(temp_r1_2, s32 *, 0xC));
                }
                M2C_FIELD(arg0, void ***, 0x3C) = NULL;
            }
            M2C_FIELD(arg0, u8 *, 0x38) = 0U;
        }
    } else {
        var_r2 = M2C_FIELD(arg0, s32 *, 0x40);
        temp_r1_3 = M2C_FIELD(arg1, u8 *, 1);
        temp_r3 = var_r2;
        if ((2 & temp_r1_3) && (M2C_FIELD(M2C_FIELD(arg0, void **, 0x64), u8 *, 0x24) == 0)) {
            var_r2 -= 1;
        }
        if ((1 & temp_r1_3) && (M2C_FIELD(M2C_FIELD(arg0, void **, 0x68), u8 *, 0x24) == 0)) {
            var_r2 += 1;
        }
        if (var_r2 < 0) {
            var_r2 = 9;
        } else if (var_r2 > 9) {
            var_r2 = 0;
        }
        if (var_r2 != temp_r3) {
            M2C_FIELD(arg0, s32 *, 0x40) = var_r2;
            sub_08007D80(arg0);
            sub_08007F90(arg0);
        }
        if (0x20 & M2C_FIELD(arg1, u8 *, 0)) {
            sub_08008180(arg0);
        }
        if (0x10 & M2C_FIELD(arg1, u8 *, 0)) {
            sub_0800822C(arg0);
        }
        if (0x40 & M2C_FIELD(arg1, u8 *, 0)) {
            sub_080082E0(arg0);
        }
        if (0x80 & M2C_FIELD(arg1, u8 *, 0)) {
            sub_0800839C(arg0);
        }
        temp_r6 = sub_08008740(arg0);
        if ((0x301 & (u16) M2C_FIELD(arg1, u8 *, 0)) != 1) {
            return;
        }
        if ((sub_08007348(M2C_FIELD(arg0, s32 *, 0x48), temp_r6) << 0x18) == 0) {
            return;
        }
        _08029B0C(sub_08029C8C(), 0x080E8690, 0x100);
        var_r0_2 = 0;
loop_34:
        M2C_FIELD(arg0, s32 *, 0x44) = var_r0_2;
        temp_r4 = (M2C_FIELD(arg0, s32 *, 0x44) * 4) + M2C_FIELD(arg0, s32 *, 0x5C);
        if (*temp_r4 != sub_080087AC(arg0)) {
            var_r0_2 = M2C_FIELD(arg0, s32 *, 0x44) + 1;
            goto loop_34;
        }
        M2C_FIELD(arg0, u8 *, 0x38) = 1U;
        temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x4C);
        if (temp_r0_2 != 0) {
            var_r4 = 0x080D85C0;
            if ((sub_08001F7C(temp_r0_2, temp_r6) << 0x18) != 0) {
                var_r4 = 0x080D8610;
            }
            M2C_FIELD(arg0, void ***, 0x3C) = sub_080192B8(_08036DBC(0x38), var_r4);
        }
    }
}
