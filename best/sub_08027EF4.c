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
M2C_UNK sub_0800023C(s32, s32, s32);                /* extern */
M2C_UNK sub_0800C484(void *);                       /* extern */
M2C_UNK sub_08014DA4(s32, s32);                     /* extern */
M2C_UNK sub_08014DD0(s32, s32);                     /* extern */
s32 sub_08014E00();                                 /* extern */
s32 sub_08014E08();                                 /* extern */
s32 sub_08014F20();                                 /* extern */
M2C_UNK sub_0801B5F8(s32);                          /* extern */
s32 sub_08029C8C();                                 /* extern */

void sub_08027EF4(void *arg0) {
    M2C_UNK sp0;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r1;
    s32 temp_r5;
    s32 var_r1;
    u8 temp_r3;

    sub_08014F20();
    sub_0800023C(sub_08014E00(), arg0 + 0x39, 0xA);
    M2C_FIELD(&sp0, s32 *, 0) = (s32) M2C_FIELD((void *)0x02006C08, s32 *, 0);
    M2C_FIELD(&sp0, s32 *, 4) = (s32) M2C_FIELD((void *)0x02006C08, s32 *, 4);
    M2C_FIELD(&sp0, s32 *, 8) = (s32) M2C_FIELD((void *)0x02006C08, s32 *, 8);
    temp_r1 = M2C_FIELD((void *)0x02006C04, s32 *, 0xC) & 0xF0;
    temp_r3 = (u8) M2C_FIELD(&sp0, s32 *, 8);
    if (1 & temp_r3) {
        temp_r0 = M2C_FIELD(arg0, s32 *, 0x50);
        switch (temp_r0) {                          /* switch 1; irregular */
        case 0:                                     /* switch 1 */
            temp_r5 = sub_08014F20();
            if (sub_08014E00() >= (s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x44), s32 *, 4)) {
                _08029B0C(sub_08029C8C(), 0x080E8690, 0x100);
                sub_08014DD0(temp_r5, 0 - M2C_FIELD(M2C_FIELD(arg0, void **, 0x44), s32 *, 4));
                temp_r0_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x44), s32 *, 8);
                if (temp_r0_2 > 3) {

                } else if (temp_r0_2 < 0) {

                } else {
                    sub_08014F20();
                    sub_08014DA4(temp_r5, sub_08014E08() + 1);
                    sub_0801B5F8(0x0805DB50);
                }
            } else {
                _08029B0C(sub_08029C8C(), 0x080E869C, 0x100);
                M2C_FIELD(arg0, s8 *, 0x38) = 1;
            }
            break;
        case 1:                                     /* switch 1 */
            _08029B0C(sub_08029C8C(), 0x080E8690, 0x100);
            sub_0801B5F8(0x0805DD3C);
            break;
        case 2:                                     /* switch 1 */
            _08029B0C(sub_08029C8C(), 0x080E8690, 0x100);
            sub_0801B5F8(0x0805DB44);
            break;
        }
    } else {
        switch (temp_r1) {                          /* switch 2; irregular */
        case 0xA0:                                  /* switch 2 */
        case 0x80:                                  /* switch 2 */
        case 0x90:                                  /* switch 2 */
            _08029B0C(sub_08029C8C(), 0x080E8684, 0x100);
            M2C_FIELD(arg0, s8 *, 0x38) = 0;
            temp_r0_3 = M2C_FIELD(arg0, s32 *, 0x50) + 1;
            M2C_FIELD(arg0, s32 *, 0x50) = temp_r0_3;
            if (temp_r0_3 == 3) {
                M2C_FIELD(arg0, s32 *, 0x50) = 0;
            }
            var_r1 = M2C_FIELD(arg0, s32 *, 0x50);
            if ((var_r1 == 0) && (M2C_FIELD(M2C_FIELD(arg0, void **, 0x44), s32 *, 4) != 0)) {

            } else {
block_32:
                var_r1 = 1;
            }
block_33:
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s8 *, 0x24) = (s8) var_r1;
            break;
        case 0x60:                                  /* switch 2 */
        case 0x40:                                  /* switch 2 */
        case 0x50:                                  /* switch 2 */
            _08029B0C(sub_08029C8C(), 0x080E8684, 0x100);
            M2C_FIELD(arg0, s8 *, 0x38) = 0;
            temp_r0_4 = M2C_FIELD(arg0, s32 *, 0x50) - 1;
            M2C_FIELD(arg0, s32 *, 0x50) = temp_r0_4;
            if (temp_r0_4 < 0) {
                M2C_FIELD(arg0, s32 *, 0x50) = 2;
            }
            var_r1 = M2C_FIELD(arg0, s32 *, 0x50);
            if ((var_r1 == 0) && (M2C_FIELD(M2C_FIELD(arg0, void **, 0x44), s32 *, 4) != 0)) {

            } else {
                goto block_32;
            }
            goto block_33;
        default:                                    /* switch 2 */
            if (2 & temp_r3) {
                sub_0801B5F8(0x0805DB44);
            }
            break;
        }
    }
    sub_0800C484(arg0);
}
