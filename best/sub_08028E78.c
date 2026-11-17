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
s32 sub_08007440();                                 /* extern */
M2C_UNK sub_08014BC0();                             /* extern */
M2C_UNK sub_08014F20();                             /* extern */
s32 sub_080162D8(s32, s32);                         /* extern */
M2C_UNK sub_080192B8();                             /* extern */
void *sub_08019804(void *);                         /* extern */
M2C_UNK sub_080198BC(s32, s32);                     /* extern */
M2C_UNK sub_0801B4B8(void *, s32, s32);             /* extern */
s32 sub_0802B460(s32, s32, s32);                    /* extern */

void *sub_08028E78(void *arg0) {
    s32 temp_r0;
    s32 temp_r4;

    sub_080192B8();
    M2C_FIELD(arg0, s32 *, 0) = 0x02004EF8;
    sub_08014F20();
    sub_08014BC0();
    if ((sub_08007440() << 0x18) == 0) {
        sub_080198BC(M2C_FIELD(M2C_FIELD(sub_08019804(arg0), void **, 4), s32 *, 4), 0x0805DCF4);
    }
    temp_r4 = _08036DBC(0x28);
    temp_r0 = sub_0802B460(temp_r4, sub_080162D8(_08036DBC(0x3C), 0x08262DA0), 0x0805F108);
    M2C_FIELD(arg0, s32 *, 0x38) = temp_r0;
    sub_0801B4B8(arg0, temp_r0, 1);
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    return arg0;
}
