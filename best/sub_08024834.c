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

s32 _0800E42C(s32, M2C_UNK *, s32);                 /* extern */
M2C_UNK _08023CC4(M2C_UNK *, void **);              /* extern */
s32 sub_08000278(void *, s32);                      /* extern */
M2C_UNK sub_08012058(s32, s32);                     /* extern */

void sub_08024834(void **arg0, s32 *arg1) {
    M2C_UNK sp0;
    s32 temp_r0;
    s32 temp_r4;
    void *temp_r1;

    temp_r1 = *arg0;
    if ((sub_08000278(arg0 + M2C_FIELD(temp_r1, s16 *, 0xD0), M2C_FIELD((temp_r1 + 0xD0), s32 *, 4)) << 0x18) != 0) {
        temp_r4 = *arg1;
        _08023CC4(&sp0, arg0);
        temp_r0 = _0800E42C(temp_r4, &sp0, arg1 + 4);
        if (temp_r0 != 0) {
            sub_08012058(temp_r0, *arg1);
        }
    }
}
