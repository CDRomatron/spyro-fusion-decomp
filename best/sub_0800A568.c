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

M2C_UNK sub_08009C14(void *);                       /* extern */
M2C_UNK sub_08009E94(void *);                       /* extern */
M2C_UNK sub_0800A0F4(void *);                       /* extern */
M2C_UNK sub_0800A204(void *);                       /* extern */
M2C_UNK sub_0800A28C(void *);                       /* extern */
M2C_UNK sub_0800A634(void *);                       /* extern */
M2C_UNK sub_08034DB8(s32);                          /* extern */

void sub_0800A568(void *arg0) {
    s32 temp_r0;
    s32 temp_r1;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x70);
    switch (temp_r0) {                              /* irregular */
    case 0:
        sub_0800A634(arg0);
        return;
    case 1:
        sub_08009C14(arg0);
        return;
    case 2:
        sub_08009E94(arg0);
        return;
    case 3:
        temp_r1 = M2C_FIELD(arg0, s32 *, 0x5C) + 1;
        M2C_FIELD(arg0, s32 *, 0x5C) = temp_r1;
        if (temp_r1 > (s32) (M2C_FIELD(arg0, s32 *, 0x64) - 0xF)) {
            sub_0800A204(arg0);
            sub_0800A0F4(arg0);
            sub_0800A28C(arg0);
            M2C_FIELD(arg0, s32 *, 0x70) = 2;
            M2C_FIELD(arg0, s32 *, 0x64) = (s32) (M2C_FIELD(arg0, s32 *, 0x5C) + 0x3C);
            sub_08034DB8(8);
        }
        return;
    }
}
