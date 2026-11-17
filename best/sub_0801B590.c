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
M2C_UNK sub_0801B534(void *);                       /* extern */

void sub_0801B590(void *arg0, s32 arg1) {
    void *temp_r0;
    void *temp_r4;
    void *var_r1;

    M2C_FIELD(arg0, s32 *, 0) = 0x02003788;
    var_r1 = M2C_FIELD(arg0, void **, 0xC);
    temp_r0 = arg0 + 4;
    if (var_r1 != temp_r0) {
        do {
            temp_r4 = M2C_FIELD(var_r1, void **, 8);
            sub_0801B534(arg0);
            var_r1 = temp_r4;
        } while (var_r1 != temp_r0);
    }
    M2C_FIELD(arg0, s32 *, 0) = 0x02000F70;
    if (1 & arg1) {
        _08036DB4(arg0);
    }
}
