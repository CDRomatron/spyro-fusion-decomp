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

M2C_UNK sub_08000278(void *, s32);                  /* extern */
s32 sub_0800D8EC(void *);                           /* extern */
s32 sub_0800D90C(void *);                           /* extern */
s32 sub_0800D94C(void *);                           /* extern */
s32 sub_0801D3AC(void *);                           /* extern */
M2C_UNK sub_0801D400(void *, s32, s32);             /* extern */

void sub_0801D73C(void *arg0) {
    s32 temp_r2;
    void *var_r1;

    temp_r2 = M2C_FIELD(arg0, s32 *, 0x1E8);
    if ((temp_r2 < (s32) *(s32 *)0x020071FC) && (temp_r2 != 0) && ((sub_0800D94C(arg0) << 0x18) != 0)) {
        if (sub_0801D3AC(arg0) <= 0) {
            var_r1 = M2C_FIELD(arg0, s32 *, 0) + 0x170;
        } else {
            var_r1 = M2C_FIELD(arg0, s32 *, 0) + 0x130;
        }
        sub_08000278(arg0 + M2C_FIELD(var_r1, s16 *, 0), M2C_FIELD(var_r1, s32 *, 4));
        return;
    }
    if (((sub_0800D90C(arg0) << 0x18) != 0) || ((sub_0800D8EC(arg0) << 0x18) != 0)) {
        sub_0801D400(arg0, 1, 0);
    }
}
