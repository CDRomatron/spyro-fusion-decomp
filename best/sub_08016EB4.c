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

M2C_UNK _0802FB48(void *);                          /* extern */
s32 sub_0800025C(s32, s32);                         /* extern */
s32 sub_08005F04(s32);                              /* extern */
s32 sub_08005F1C(s32);                              /* extern */
s32 sub_08005F20(s32);                              /* extern */
M2C_UNK sub_08016E28(void *, s32);                  /* extern */
M2C_UNK sub_0802B09C(s32, s32);                     /* extern */

void sub_08016EB4(void *arg0) {
    s32 temp_r1;
    s32 temp_r4;

    if (sub_08005F04(0x02006924) != M2C_FIELD(arg0, s32 *, 0x1DC)) {
        sub_08016E28(arg0, sub_08005F04(0x02006924));
    }
    temp_r1 = M2C_FIELD(arg0, s32 *, 0x1DC);
    switch (temp_r1) {                              /* irregular */
    case 3:
        sub_0802B09C(M2C_FIELD(arg0, s32 *, 0x1C0), 0x64);
        break;
    case 4:
        temp_r4 = sub_08005F20(0x02006924);
        sub_0802B09C(M2C_FIELD(arg0, s32 *, 0x1C0), (0x64 * sub_0800025C(temp_r4, sub_08005F1C(0x02006924))) + 0x32);
        break;
    }
    _0802FB48(arg0);
}
