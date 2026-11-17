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

M2C_UNK _08036DB4(s32 *);                           /* extern */
M2C_UNK sub_08014078(s32 *);                        /* extern */
M2C_UNK sub_08014098(s32 *);                        /* extern */
M2C_UNK sub_0801B634(s32 *);                        /* extern */

void sub_08014184(s32 *arg0, s32 arg1) {
    *arg0 = 0x02002B20;
    sub_08014078(arg0);
    sub_08014098(arg0);
    sub_0801B634(arg0);
    *(s32 *)0x020069F8 = 0;
    *arg0 = 0x02000F70;
    if (1 & arg1) {
        _08036DB4(arg0);
    }
}
