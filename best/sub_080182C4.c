/* machine draft (m2c) for agbcc -O2 -funroll-loops, tried by autopilot */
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

M2C_UNK _080365AC();                                /* extern */
M2C_UNK _08036DA4();                                /* extern */
M2C_UNK _08036DB4(s32 *);                           /* extern */
M2C_UNK sub_08018420();                             /* extern */

void sub_080182C4(void) {
    s32 *temp_r4;
    s32 *temp_r4_2;
    s32 *temp_r4_3;
    s32 *temp_r4_4;

    _080365AC();
    sub_08018420();
    temp_r4 = M2C_FIELD((void *)0x02006D00, s32 **, 0);
    if (temp_r4 != NULL) {
        if (*temp_r4 != 0) {
            _08036DA4();
        }
        _08036DB4(temp_r4);
    }
    temp_r4_2 = M2C_FIELD((void *)0x02006D00, s32 **, 4);
    if (temp_r4_2 != NULL) {
        if (*temp_r4_2 != 0) {
            _08036DA4();
        }
        _08036DB4(temp_r4_2);
    }
    temp_r4_3 = M2C_FIELD((void *)0x02006D00, s32 **, 8);
    if (temp_r4_3 != NULL) {
        if (*temp_r4_3 != 0) {
            _08036DA4();
        }
        _08036DB4(temp_r4_3);
    }
    temp_r4_4 = M2C_FIELD((void *)0x02006D00, s32 **, 0xC);
    if (temp_r4_4 != NULL) {
        if (*temp_r4_4 != 0) {
            _08036DA4();
        }
        _08036DB4(temp_r4_4);
    }
    *(s32 *)0x02006CD8 = 0;
    *(s32 *)0x02006CDC = 0;
    *(s32 *)0x02006CE0 = 0;
    *(s32 *)0x02006CE4 = 0;
}
