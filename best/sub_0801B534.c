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

M2C_UNK _08036DB4(void *);                          /* extern */
M2C_UNK sub_0800027C(void *, s32, s32);             /* extern */

void sub_0801B534(void *arg1) {
    void **temp_r4;
    void *temp_r1;

    M2C_FIELD(M2C_FIELD(arg1, void **, 8), void **, 4) = (void *) M2C_FIELD(arg1, void **, 4);
    M2C_FIELD(M2C_FIELD(arg1, void **, 4), void **, 8) = (void *) M2C_FIELD(arg1, void **, 8);
    if (M2C_FIELD(arg1, u8 *, 0xC) != 0) {
        temp_r4 = M2C_FIELD(arg1, void ***, 0);
        _08036DB4(arg1);
        if (temp_r4 != NULL) {
            temp_r1 = *temp_r4;
            sub_0800027C(temp_r4 + M2C_FIELD(temp_r1, s16 *, 8), 3, M2C_FIELD(temp_r1, s32 *, 0xC));
        }
    } else {
        _08036DB4(arg1);
    }
}
