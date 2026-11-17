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

M2C_UNK _08029904(s32, s32);                        /* extern */
M2C_UNK sub_0800021C(s32);                          /* extern */
M2C_UNK sub_0801B668(void *);                       /* extern */
M2C_UNK sub_08028E1C();                             /* extern */
s32 sub_08029C8C();                                 /* extern */
s32 sub_08036540();                                 /* extern */

void *sub_0800477C(void *arg0) {
    sub_08028E1C();
    M2C_FIELD(arg0, s32 *, 0) = 0x02001760;
    M2C_FIELD(arg0, s32 *, 0x40) = -1;
    if ((sub_08036540() << 0x18) != 0) {
        _08029904(sub_08029C8C(), *(s32 *)0x080D94A0);
        sub_0800021C(0);
    } else {
        sub_0800021C(*(s32 *)0x02007200);
    }
    sub_0801B668(arg0);
    return arg0;
}
