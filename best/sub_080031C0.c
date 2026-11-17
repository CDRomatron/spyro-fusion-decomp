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

M2C_UNK sub_08002D8C(void *, s32);                  /* extern */
M2C_UNK sub_08002E2C(void *);                       /* extern */
s32 sub_080099B4(s32);                              /* extern */

void sub_080031C0(void *arg0) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x27C);
    if (temp_r1 != 0x1FC) {
        if (temp_r1 <= 0x1FC) {
            if (temp_r1 != 0x1DE) {

            } else {
                goto block_5;
            }
        } else if (temp_r1 == 0x21A) {
            goto block_5;
        }
    } else {
block_5:
        sub_08002E2C(arg0);
    }
    if (((sub_080099B4(M2C_FIELD(arg0, s32 *, 0x1E8)) << 0x18) != 0) && ((sub_080099B4(M2C_FIELD(arg0, s32 *, 0x1EC)) << 0x18) != 0)) {
        sub_08002D8C(arg0, 1);
    }
}
