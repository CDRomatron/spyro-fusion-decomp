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

M2C_UNK _08034044(void *);                          /* extern */
s32 _08034994(void *);                              /* extern */
M2C_UNK sub_0801A098(void *, s32);                  /* extern */
M2C_UNK sub_0801A194(void *);                       /* extern */
s32 sub_0801A1CC(void *);                           /* extern */
s32 sub_0801A1F8(void *);                           /* extern */

void sub_0801A288(void *arg0) {
    s32 var_r0;
    void *temp_r4;

    if (M2C_FIELD(arg0, s32 *, 0x28) != 0) {
        if (sub_0801A1F8(arg0) != 0) {
            var_r0 = sub_0801A1CC(arg0);
            if (var_r0 != 0) {
                goto block_5;
            }
        } else {
            var_r0 = 1;
block_5:
            M2C_FIELD(arg0, s32 *, 0x28) = var_r0;
        }
        temp_r4 = arg0 + 0x38;
        _08034044(temp_r4);
        if (_08034994(temp_r4) != 0) {
            M2C_FIELD(arg0, s32 *, 0x28) = 5;
            sub_0801A098(arg0, 1);
            sub_0801A194(arg0);
        }
    }
}
