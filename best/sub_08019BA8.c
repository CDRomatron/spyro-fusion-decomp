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

s32 _08036DBC(s32);                                 /* extern */
s32 sub_080162D8(s32, s32);                         /* extern */
M2C_UNK sub_08019A28();                             /* extern */
s32 sub_0802B460(s32, s32, M2C_UNK);                /* extern */

void *sub_08019BA8(void *arg0, void *arg1, M2C_UNK arg2) {
    s32 temp_r6;

    sub_08019A28();
    M2C_FIELD(arg0, s32 *, 0) = 0x02003638;
    temp_r6 = _08036DBC(0x28);
    M2C_FIELD(arg0, s32 *, 0x134) = sub_0802B460(temp_r6, sub_080162D8(_08036DBC(0x3C), M2C_FIELD(arg1, s32 *, 8)), arg2);
    M2C_FIELD(arg0, void **, 0x138) = arg1;
    return arg0;
}
