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

M2C_UNK sub_08002CF4();                             /* extern */
M2C_UNK sub_08003234(void *);                       /* extern */
M2C_UNK sub_080032C4(void *);                       /* extern */
M2C_UNK sub_08003324(void *);                       /* extern */

void sub_08003378(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;

    sub_08002CF4();
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x2A8);
    if (temp_r0 <= 3) {
        M2C_FIELD(arg0, s32 *, 0x2A8) = (s32) (temp_r0 + 1);
    }
    temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x29C);
    switch (temp_r0_2) {                            /* irregular */
    case 0:
        sub_080032C4(arg0);
        return;
    case 1:
        sub_08003234(arg0);
        return;
    case 2:
        sub_08003324(arg0);
        return;
    }
}
