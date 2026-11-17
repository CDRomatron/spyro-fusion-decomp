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

M2C_UNK _080368EC();                                /* extern */
M2C_UNK sub_0801B494(void *);                       /* extern */

void sub_0800C484(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r1;
    s32 var_r5;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x2C);
    if (temp_r0 == 0) {
        temp_r1 = M2C_FIELD(arg0, s32 *, 0x24);
        if (temp_r1 != 0) {
            var_r5 = 0;
            if (temp_r0 < temp_r1) {
                do {
                    _080368EC();
                    var_r5 += 1;
                } while (var_r5 < (s32) M2C_FIELD(arg0, s32 *, 0x24));
            }
            temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x28);
            if (temp_r0_2 != 0) {
                temp_r0_3 = (temp_r0_2 - 1) - M2C_FIELD(arg0, s32 *, 0x24);
                M2C_FIELD(arg0, s32 *, 0x28) = temp_r0_3;
                if (temp_r0_3 <= 0) {
                    M2C_FIELD(arg0, s32 *, 0x24) = 0;
                }
            }
        }
    } else {
        M2C_FIELD(arg0, s32 *, 0x2C) = (s32) (temp_r0 - 1);
    }
    sub_0801B494(arg0);
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) + 1);
    *(s32 *)0x020071FC += 1;
}
