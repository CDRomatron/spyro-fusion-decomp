/* machine draft (m2c) for agbcc -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void *sub_0803AF34();                               /* extern */
void *sub_0803AF44(void *, s32, s32, s32);          /* extern */

void sub_0803AEB0(void *arg0) {
    s32 unset_r2;
    
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r4_3;
    s32 temp_r6;
    s32 temp_r7;
    s32 var_r1;
    s32 var_r4;
    u8 temp_r8_2;
    u8 temp_sb_2;
    void *temp_ret;
    void *temp_ret_2;
    void *temp_ret_3;
    void *temp_ret_4;
    void *temp_ret_5;
    void *var_r0;
    s32 temp;
    s32 temp2;
    s32 upd1;
    u8 sep_upd1;
    temp2 = M2C_FIELD(arg0, s32 *, 0xC);
    temp = temp2;
    var_r4 = temp;
    temp_r6 = M2C_FIELD(arg0, s32 *, 0x14);
    temp_r7 = M2C_FIELD(arg0, s32 *, 0x18);
    temp_ret = sub_0803AF44(arg0, M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8));
    var_r0 = temp_ret;
    var_r1 = SECOND_REG(temp_ret);
    do {
        sep_upd1 = *(u8 *)(var_r1 + (var_r4 >> 0xB));
        temp_r4 = var_r4 + temp_r7;
        if (temp_r4 >= 0) {
            temp_ret_2 = sub_0803AF34();
            var_r0 = temp_ret_2;
            var_r1 = SECOND_REG(temp_ret_2);
        }
        sep_upd1 = *(u8 *)(var_r1 + (temp_r4 >> 0xB));
        temp_r4_2 = temp_r4 + temp_r7;
        if (temp_r4_2 >= 0) {
            temp_ret_3 = sub_0803AF34();
            var_r0 = temp_ret_3;
            var_r1 = SECOND_REG(temp_ret_3);
        }
        temp_r8_2 = *(u8 *)(var_r1 + (temp_r4_2 >> 0xB));
        temp_r4_3 = temp_r4_2 + temp_r7;
        if (temp_r4_3 >= 0) {
            temp_ret_4 = sub_0803AF34();
            var_r0 = temp_ret_4;
            var_r1 = SECOND_REG(temp_ret_4);
        }
        temp_sb_2 = *(u8 *)(var_r1 + (temp_r4_3 >> 0xB));
        var_r4 = temp_r4_3 + temp_r7;
        if (var_r4 >= 0) {
            temp_ret_5 = sub_0803AF34();
            var_r0 = temp_ret_5;
            var_r1 = SECOND_REG(temp_ret_5);
        }
        upd1 = *(s32 *)unset_r2;
        do { do { sep_upd1 = (((u32) ((temp_r6 * (sep_upd1 | (sep_upd1 <<= 0x10))) & ~0x70000) >> 3)) + upd1; upd1 = sep_upd1; } while (0); } while (0);
        *(s32 *)unset_r2 = upd1;
        do { do { M2C_FIELD(unset_r2, s32 *, 4) = (s32) (M2C_FIELD(unset_r2, s32 *, 4) + ((u32) ((temp_r6 * (temp_r8_2 | (temp_sb_2 <<= 0x10))) & ~0x70000) >> 3)); } while (0); } while (0);
    } while ((s64) (s32) temp_r6 >= 5);
    M2C_FIELD(var_r0, s32 *, 0xC) = var_r4;
    M2C_FIELD(var_r0, s32 *, 0x18) = temp_r7;
    M2C_FIELD(var_r0, s32 *, 0) = var_r1;
}
