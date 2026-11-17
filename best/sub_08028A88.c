/* machine draft (m2c) for agbcc -O2 -mno-thumb-interwork, tried by autopilot */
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

/* Warning: missing "bx $lr" in last block of sub_08028A88 (_08028B18). */

M2C_UNK _08006CC0(s32);                             /* extern */
M2C_UNK _08011B48();                                /* extern */
M2C_UNK _08029150();                                /* extern */
void *_0803113C();                                  /* extern */
M2C_UNK sub_08000278(void *, s32);                  /* extern */
M2C_UNK sub_0800C484(void *);                       /* extern */
s32 sub_080149CC();                                 /* extern */
s32 sub_08014DFC();                                 /* extern */
M2C_UNK sub_08014F20();                             /* extern */
M2C_UNK sub_0801B5F8(s32);                          /* extern */
M2C_UNK sub_08028D60(void *);                       /* extern */
s32 sub_08036540();                                 /* extern */

void *sub_08028A88(void *arg0) {
    s32 temp_r0;
    void **temp_r0_2;
    void *temp_r2;

    if ((4 & M2C_FIELD((void *)0x02006C04, u8 *, 0xC)) && ((sub_08036540() << 0x18) == 0)) {
        sub_0801B5F8(0x0805DD98);
    }
    sub_08014F20();
    if (((sub_080149CC() << 0x18) == 0) && ((s32) M2C_FIELD(arg0, s32 *, 0x3C) > 0)) {
        sub_08014F20();
        if (sub_08014DFC() == 0) {
            temp_r0 = M2C_FIELD(arg0, s32 *, 0x3C) - 1;
            M2C_FIELD(arg0, s32 *, 0x3C) = temp_r0;
            if (temp_r0 == 0) {
                sub_08028D60(arg0);
                return arg0;
            }
        }
    }
    _08006CC0(M2C_FIELD(arg0, s32 *, 0x34));
    temp_r0_2 = *(void ***)0x02006F84;
    temp_r2 = *temp_r0_2;
    sub_08000278(temp_r0_2 + M2C_FIELD(temp_r2, s16 *, 0x10), M2C_FIELD(temp_r2, s32 *, 0x14));
    sub_0800C484(arg0);
    _08011B48();
    _08029150();
    return _0803113C();
}
