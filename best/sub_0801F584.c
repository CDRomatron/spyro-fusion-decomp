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

M2C_UNK _08029B0C(s32, s32, s32);                   /* extern */
M2C_UNK sub_08000278(void *, s32);                  /* extern */
M2C_UNK sub_08006EC4(s32, s32, s32);                /* extern */
s32 sub_0800D94C(void *);                           /* extern */
M2C_UNK sub_0801D3C8(void *, s32, s32);             /* extern */
M2C_UNK sub_0801D400(void *, s32, s32);             /* extern */
s32 sub_08029C8C();                                 /* extern */

void sub_0801F584(void *arg0) {
    s32 temp_r0;
    s32 var_r0;
    void *temp_r1;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x26C);
    switch (temp_r0) {                              /* irregular */
    case 1:
        if (*M2C_FIELD(arg0, u8 **, 0x1C0) != 0) {
            sub_0801D3C8(arg0, 0x12, 0);
            var_r0 = M2C_FIELD(arg0, s32 *, 0x26C) + 1;
block_12:
            M2C_FIELD(arg0, s32 *, 0x26C) = var_r0;
        }
        return;
    case 2:
        if ((sub_0800D94C(arg0) << 0x18) != 0) {
            sub_08006EC4(0x5DC, 0x64, 0x64);
            sub_0801D400(arg0, 0x13, 0);
            sub_0801D3C8(arg0, 0x13, 0);
            M2C_FIELD(arg0, s32 *, 0x26C) = (s32) (M2C_FIELD(arg0, s32 *, 0x26C) + 1);
            _08029B0C(sub_08029C8C(), 0x080E878C, 0x100);
            return;
        }
        break;
    case 3:
        if (*M2C_FIELD(arg0, u8 **, 0x1C0) != 0) {
            temp_r1 = M2C_FIELD(arg0, void **, 0);
            sub_08000278(arg0 + M2C_FIELD(temp_r1, s16 *, 0x130), M2C_FIELD((temp_r1 + 0x130), s32 *, 4));
            var_r0 = 0;
            goto block_12;
        }
        break;
    }
}
