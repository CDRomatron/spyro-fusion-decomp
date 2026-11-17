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

M2C_UNK sub_0800021C(s32);                          /* extern */
M2C_UNK sub_0800468C(void *);                       /* extern */
M2C_UNK sub_080289B4();                             /* extern */
u8 sub_08036540();                                  /* extern */

void sub_08004730(void *arg0) {
    u8 temp_r0;

    sub_080289B4();
    temp_r0 = sub_08036540();
    if (temp_r0 == 0) {
        M2C_FIELD(arg0, s32 *, 0x40) = (s32) temp_r0;
        sub_0800468C(arg0);
        sub_0800021C(*(s32 *)0x02007200);
    }
}
