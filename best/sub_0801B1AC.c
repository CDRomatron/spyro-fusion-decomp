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

M2C_UNK sub_0800027C(void *, s32, s32);             /* extern */
M2C_UNK sub_0800B124(s32, s32);                     /* extern */
M2C_UNK sub_0800C54C(void *, s32);                  /* extern */
M2C_UNK sub_0801B210(void **);                      /* extern */

void sub_0801B1AC(void *arg0, s32 arg1) {
    s32 temp_r0;
    void **temp_r2;
    void *temp_r1;

    M2C_FIELD(arg0, s32 *, 0) = 0x02003720;
    sub_0801B210(M2C_FIELD(arg0, void ***, 0x50));
    temp_r2 = M2C_FIELD(arg0, void ***, 0x50);
    if (temp_r2 != NULL) {
        temp_r1 = *temp_r2;
        sub_0800027C(temp_r2 + M2C_FIELD(temp_r1, s16 *, 8), 3, M2C_FIELD(temp_r1, s32 *, 0xC));
    }
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x4C);
    if (temp_r0 != 0) {
        sub_0800B124(temp_r0, 3);
    }
    sub_0800C54C(arg0, arg1);
}
