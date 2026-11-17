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

M2C_UNK sub_08018C14(void *);                       /* extern */

void sub_08018D7C(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;
    s32 temp_r0_2;

    if ((s32) M2C_FIELD(arg0, s32 *, 0) < arg1) {
        do {
            sub_08018C14(arg0);
            temp_r0 = M2C_FIELD(arg0, s32 *, 0) + 1;
            M2C_FIELD(arg0, s32 *, 0) = temp_r0;
        } while (temp_r0 < arg1);
    }
    if ((s32) M2C_FIELD(arg0, s32 *, 4) > arg2) {
        do {
            sub_08018C14(arg0);
            temp_r0_2 = M2C_FIELD(arg0, s32 *, 4) - 1;
            M2C_FIELD(arg0, s32 *, 4) = temp_r0_2;
        } while (temp_r0_2 > arg2);
    }
}
