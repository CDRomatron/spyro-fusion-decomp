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

M2C_UNK sub_08000284(void *, s32, s32, void *, s32); /* extern */
s32 sub_08020D34(void *, s32 *, void *);            /* extern */

s32 sub_080211A4(void *arg0, s32 arg1, s32 arg2) {
    s32 sp4;
    void *temp_r0;

    sp4 = arg1;
    if (arg1 != arg2) {
        do {
loop_3:
            if ((sp4 != arg2) && ((sub_08020D34(arg0, &sp4, arg0 + 4) << 0x18) != 0)) {
                sp4 += 1;
                goto loop_3;
            }
loop_7:
            if ((sp4 != arg2) && ((sub_08020D34(arg0, &sp4, arg0 + 4) << 0x18) == 0)) {
                sp4 += 1;
                goto loop_7;
            }
            if (sp4 != sp4) {
                temp_r0 = M2C_FIELD(arg0, void **, 0x1C);
                sub_08000284(temp_r0 + M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x2C), s16 *, 0x10), sp4, sp4, arg0 + 4, 0);
            }
        } while (sp4 != arg2);
    }
    return sp4;
}
