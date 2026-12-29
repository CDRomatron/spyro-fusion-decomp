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

M2C_UNK renderMpGaxAudioFrame();                             /* extern */
M2C_UNK sub_08F99340(s32, s32);                     /* extern */

typedef struct {
    s32 m0;
    char pad4[0x4];
    s32 m8;
    s32 mC;
    char pad10[0x4];
    s32 m14;
    s32 m18;
    char pad1C[0x10];
    u8 m2C;
    u8 m2D;
    u8 m2E;
    u8 m2F;
    char pad30[0x16];
    s16 m46;
} Rec_sub_08F95E44_arg0;

void sub_08F95E44(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 temp_r1_4;
    s32 var_r1;

    var_r1 = 0;
    if ((((Rec_sub_08F95E44_arg0 *) arg0)->m0) == 1) {
        var_r1 = 1;
    }
    if (var_r1 != 0) {
        if ((((Rec_sub_08F95E44_arg0 *) arg0)->m2C) != 0) {
            temp_r0 = (((Rec_sub_08F95E44_arg0 *) arg0)->m8);
            temp_r1 = (((Rec_sub_08F95E44_arg0 *) arg0)->mC);
            if (temp_r0 >= temp_r1) {
                (((Rec_sub_08F95E44_arg0 *) arg0)->m8) = temp_r1;
                (((Rec_sub_08F95E44_arg0 *) arg0)->m2C) = 0U;
            } else {
                (((Rec_sub_08F95E44_arg0 *) arg0)->m8) = (s32) (temp_r0 + 0x10);
            }
            (((Rec_sub_08F95E44_arg0 *) arg0)->m46) = (s16) (((Rec_sub_08F95E44_arg0 *) arg0)->m8);
        }
        if ((((Rec_sub_08F95E44_arg0 *) arg0)->m2D) != 0) {
            temp_r0_2 = (((Rec_sub_08F95E44_arg0 *) arg0)->m8);
            temp_r1_2 = (((Rec_sub_08F95E44_arg0 *) arg0)->mC);
            if (temp_r0_2 <= temp_r1_2) {
                (((Rec_sub_08F95E44_arg0 *) arg0)->m8) = temp_r1_2;
                (((Rec_sub_08F95E44_arg0 *) arg0)->m2D) = 0U;
            } else {
                (((Rec_sub_08F95E44_arg0 *) arg0)->m8) = (s32) (temp_r0_2 - 0x10);
            }
            (((Rec_sub_08F95E44_arg0 *) arg0)->m46) = (s16) (((Rec_sub_08F95E44_arg0 *) arg0)->m8);
        }
        if ((((Rec_sub_08F95E44_arg0 *) arg0)->m2E) != 0) {
            temp_r0_3 = (((Rec_sub_08F95E44_arg0 *) arg0)->m14);
            temp_r1_3 = (((Rec_sub_08F95E44_arg0 *) arg0)->m18);
            if (temp_r0_3 >= temp_r1_3) {
                (((Rec_sub_08F95E44_arg0 *) arg0)->m14) = temp_r1_3;
                (((Rec_sub_08F95E44_arg0 *) arg0)->m2E) = 0U;
            } else {
                (((Rec_sub_08F95E44_arg0 *) arg0)->m14) = (s32) (temp_r0_3 + 0x10);
            }
            sub_08F99340(-1, (((Rec_sub_08F95E44_arg0 *) arg0)->m14));
        }
        if ((((Rec_sub_08F95E44_arg0 *) arg0)->m2F) != 0) {
            temp_r0_4 = (((Rec_sub_08F95E44_arg0 *) arg0)->m14);
            temp_r1_4 = (((Rec_sub_08F95E44_arg0 *) arg0)->m18);
            if (temp_r0_4 <= temp_r1_4) {
                (((Rec_sub_08F95E44_arg0 *) arg0)->m14) = temp_r1_4;
                (((Rec_sub_08F95E44_arg0 *) arg0)->m2F) = 0U;
            } else {
                (((Rec_sub_08F95E44_arg0 *) arg0)->m14) = (s32) (temp_r0_4 - 0x10);
            }
            sub_08F99340(-1, (((Rec_sub_08F95E44_arg0 *) arg0)->m14));
        }
        renderMpGaxAudioFrame();
    }
}
