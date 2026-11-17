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

/* Warning: missing "bx $lr" in last block of sub_08025C78 (_08025DA0). */

M2C_UNK _0802D18C(s32, s32);                        /* extern */
s32 *sub_08014D6C(s32, s32);                        /* extern */
s32 sub_08014E0C();                                 /* extern */
s32 sub_08014F20();                                 /* extern */
s32 sub_0801980C(void *);                           /* extern */
void *sub_08019870(void *);                         /* extern */
s32 sub_08032E98(s32);                              /* extern */

void *sub_08025C78(void *arg0) {
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r5;
    s32 var_r0;

    temp_r5 = M2C_FIELD(arg0, s32 *, 0x38);
    temp_r4 = sub_08014F20();
    sub_08014F20();
    _0802D18C(temp_r5, sub_08032E98(*sub_08014D6C(temp_r4, sub_08014E0C())));
    temp_r0 = sub_0801980C(arg0);
    switch (temp_r0) {                              /* irregular */
    case 0:
        var_r0 = 0x080D295C;
block_9:
        _0802D18C(M2C_FIELD(arg0, s32 *, 0x3C), sub_08032E98(var_r0));
        return sub_08019870(arg0);
    case 1:
        var_r0 = 0x080D2960;
        goto block_9;
    case 2:
        var_r0 = 0x080D2964;
        goto block_9;
    default:
        sub_08014F20();
        sub_08014E0C();
        return arg0;
    }
}
