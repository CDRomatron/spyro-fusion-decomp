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

M2C_UNK _0802B424(void *, s32);                     /* extern */
M2C_UNK sub_0800027C(void *, s32, s32);             /* extern */

void sub_080076FC(void *arg0, s32 arg1) {
    void *temp_r1;
    void *temp_r2;

    M2C_FIELD(arg0, s32 *, 0) = 0x02001F40;
    temp_r2 = M2C_FIELD(arg0, void **, 0x2C);
    if (temp_r2 != NULL) {
        temp_r1 = M2C_FIELD(temp_r2, void **, 0x30);
        sub_0800027C(temp_r2 + M2C_FIELD(temp_r1, s16 *, 8), 3, M2C_FIELD(temp_r1, s32 *, 0xC));
    }
    _0802B424(arg0, arg1);
}
