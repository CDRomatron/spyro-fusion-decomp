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

M2C_UNK _080120F8();                                /* extern */
M2C_UNK _08016AF8();                                /* extern */
M2C_UNK _08029484();                                /* extern */
M2C_UNK _0802F388();                                /* extern */
M2C_UNK _080311A8();                                /* extern */
M2C_UNK sub_0800713C(s32, s32);                     /* extern */
M2C_UNK sub_0800C54C(void *, s32);                  /* extern */
M2C_UNK sub_080252F0();                             /* extern */

void sub_08028DE0(void *arg0, s32 arg1) {
    s32 temp_r0;

    M2C_FIELD(arg0, s32 *, 0) = 0x02004EC0;
    _08016AF8();
    _08029484();
    _080120F8();
    sub_080252F0();
    _0802F388();
    _080311A8();
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x34);
    if (temp_r0 != 0) {
        sub_0800713C(temp_r0, 3);
    }
    sub_0800C54C(arg0, arg1);
}
