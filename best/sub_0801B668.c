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

M2C_UNK _08036DFC(M2C_UNK *);                       /* extern */
M2C_UNK sub_0801B4B8(s32, s32, s32);                /* extern */
M2C_UNK sub_0801B5D0(s32);                          /* extern */
extern M2C_UNK sub_0801B6C8;

void sub_0801B668(s32 arg0) {
    if (*(s32 *)0x02006F78 == 0) {
        sub_0801B5D0(0x02006F60);
        *(s32 *)0x02006F78 = 1;
        _08036DFC(&sub_0801B6C8);
    }
    sub_0801B4B8(0x02006F60, arg0, 0);
}
