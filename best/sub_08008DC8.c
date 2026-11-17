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

M2C_UNK _0802D26C(void *, s32, s32, s32);           /* extern */
M2C_UNK _0802E608();                                /* extern */
s32 _08036DBC(s32);                                 /* extern */
s32 sub_080162D8(s32, s32);                         /* extern */
M2C_UNK sub_0802B460(void *, s32, s32);             /* extern */
s32 sub_08032E98(s32);                              /* extern */

void *sub_08008DC8(void *arg0) {
    _0802E608();
    M2C_FIELD(arg0, s32 *, 0) = 0x02001FF0;
    _0802D26C(arg0 + 0x40, sub_08032E98(0x080D265C), 0x0803CB64, 0x0200716C);
    sub_0802B460(arg0 + 0x168, sub_080162D8(_08036DBC(0x3C), *(s32 *)0x0805DE34), 0x0803CB5C);
    M2C_FIELD(arg0, s32 *, 0x190) = 0;
    M2C_FIELD(arg0, s32 *, 0x194) = 0;
    return arg0;
}
