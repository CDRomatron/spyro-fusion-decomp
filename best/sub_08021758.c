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

M2C_UNK _08029B0C(s32, s32, s32);                   /* extern */
M2C_UNK sub_08005C14();                             /* extern */
M2C_UNK sub_08005D40(void *);                       /* extern */
s32 sub_08029C8C();                                 /* extern */

void sub_08021758(void *arg0) {
    sub_08005C14();
    if (M2C_FIELD(arg0, s32 *, 0x68) == 4) {
        if (1 & M2C_FIELD((void *)0x02006C04, u8 *, 0xC)) {
            _08029B0C(sub_08029C8C(), 0x080E8978, 0x100);
        }
        sub_08005D40(arg0);
    }
}
