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

M2C_UNK _08006CC0(s32);                             /* extern */
M2C_UNK _08011B48();                                /* extern */
M2C_UNK _08029150();                                /* extern */
M2C_UNK _0803113C();                                /* extern */
s32 sub_0800025C(s32, s32);                         /* extern */
M2C_UNK sub_08000278(void *, s32);                  /* extern */
M2C_UNK sub_0800C484(void *);                       /* extern */
M2C_UNK sub_08028A88(void *);                       /* extern */

void sub_080288C0(void *arg0) {
    s32 temp_r0;
    void **temp_r0_2;
    void *temp_r2;

    if (M2C_FIELD(arg0, s32 *, 0x40) == 0) {
        temp_r0 = M2C_FIELD(arg0, s32 *, 0x50) + 1;
        M2C_FIELD(arg0, s32 *, 0x50) = temp_r0;
        if (temp_r0 == 0xB4) {
            M2C_FIELD(arg0, s32 *, 0x40) = 1;
        } else {
            M2C_FIELD(arg0, s32 *, 0x44) = sub_0800025C(temp_r0, 0x2D);
        }
        _08006CC0(M2C_FIELD(arg0, s32 *, 0x34));
        temp_r0_2 = *(void ***)0x02006F84;
        temp_r2 = *temp_r0_2;
        sub_08000278(temp_r0_2 + M2C_FIELD(temp_r2, s16 *, 0x10), M2C_FIELD(temp_r2, s32 *, 0x14));
        sub_0800C484(arg0);
        _08011B48();
        _08029150();
        _0803113C();
        return;
    }
    sub_08028A88(arg0);
}
