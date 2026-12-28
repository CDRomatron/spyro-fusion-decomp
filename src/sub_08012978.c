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

M2C_UNK sub_08013728(s32, s32, s32);                /* extern */
M2C_UNK sub_08013F44(s32);                          /* extern */
M2C_UNK sub_080143B8();                             /* extern */
M2C_UNK sub_0801441C();                             /* extern */
s32 sub_08014908();                                 /* extern */
M2C_UNK sub_08014958(s32, s32);                     /* extern */
M2C_UNK sub_080149D8(s32, s32);                     /* extern */
M2C_UNK sub_080149E4(s32, s32, s32);                /* extern */
s32 sub_08014BD0();                                 /* extern */
extern s32 sub_08014BE8(u8 *, s32, s32, u8);               /* extern */
M2C_UNK sub_08014DA4(s32, s32);                     /* extern */
M2C_UNK sub_08014DA8(s32, s32);                     /* extern */
M2C_UNK sub_08014DF4(s32, s32);                     /* extern */
s32 sub_08014DFC();                                 /* extern */
s32 sub_08014E08();                                 /* extern */
s32 sub_08014E0C();                                 /* extern */
s32 sub_08014F20();                                 /* extern */

void sub_08012978(s32 arg0) {
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r5;
    s32 var_r1;
    s32 var_r2;

    sub_08014F20();
    if (sub_08014DFC() == 1) {
        var_r1 = 0x02008F84;
        var_r2 = 0x0805DBA4;
        goto block_6;
    }
    sub_08014F20();
    sub_0801441C();
    sub_08014F20();
    if ((sub_08014908() << 0x18) == 0) {
        sub_08014F20();
        temp_r5 = sub_08014E0C();
        sub_08014F20();
        temp_r4 = sub_08014E08();
        sub_08014F20();
        if (sub_08014E08() == 0xE) {
            sub_080149E4(sub_08014F20(), temp_r5, temp_r4);
            if (temp_r5 == 4) {
                sub_08014DA8(sub_08014F20(), 0);
                sub_08014DA4(sub_08014F20(), 0);
                sub_08014DF4(sub_08014F20(), 0x63);
                sub_08013F44(arg0);
                var_r1 = 0x02008258;
                var_r2 = 0x0805DB50;
block_6:
                sub_08013728(arg0, var_r1, var_r2);
                return;
            }
            sub_08014F20();
            sub_080143B8();
            goto block_13;
        }
        if (((u32) (temp_r4 - 7) <= 4U) && (sub_08014BE8(sub_08014F20(), temp_r5, temp_r4, 0) == 1)) {
            sub_080149D8(sub_08014F20(), 1);
            sub_08014958(sub_08014F20(), temp_r4);
        }
        if ((u32) (temp_r4 - 0xC) > 1U) {
            sub_080149E4(sub_08014F20(), temp_r5, temp_r4);
        }
block_13:
        sub_08013F44(arg0);
        goto block_15;
    }
    sub_08014F20();
    sub_080143B8();
block_15:
    temp_r4_2 = sub_08014F20();
    sub_08014F20();
    sub_08014DA4(temp_r4_2, sub_08014BD0());
    sub_08013728(arg0, 0x02008F84, 0x0805DB50);
}
