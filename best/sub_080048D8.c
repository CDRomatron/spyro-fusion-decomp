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
u8 sub_0800DC50(void **);                           /* extern */
M2C_UNK sub_0801B5F8(s32);                          /* extern */
s32 sub_08029C8C();                                 /* extern */

u8 sub_080048D8(void **arg0, void *arg1) {
    s32 temp_r0;
    s32 var_r0;
    void *temp_r1;
    void *temp_r1_2;

    temp_r0 = M2C_FIELD(arg1, s32 *, 4);
    switch (temp_r0) {                              /* irregular */
    case 44:
        temp_r1 = *arg0;
        sub_08000278(arg0 + M2C_FIELD(temp_r1, s16 *, 0xC8), M2C_FIELD((temp_r1 + 0xC8), s32 *, 4));
        _08029B0C(sub_08029C8C(), 0x080E88B8, 0x100);
        if (M2C_FIELD((arg0 + 0x1A0), s32 *, 4) == 0x2B) {
            var_r0 = 0x0803C960;
block_7:
            sub_0801B5F8(var_r0);
        }
block_8:
        return 1U;
    case 45:
        temp_r1_2 = *arg0;
        sub_08000278(arg0 + M2C_FIELD(temp_r1_2, s16 *, 0xC8), M2C_FIELD((temp_r1_2 + 0xC8), s32 *, 4));
        _08029B0C(sub_08029C8C(), 0x080E88B8, 0x100);
        if (M2C_FIELD((arg0 + 0x1A0), s32 *, 4) == 0x2B) {
            var_r0 = 0x0803C96C;
            goto block_7;
        }
        goto block_8;
    default:
        return sub_0800DC50(arg0);
    }
}
