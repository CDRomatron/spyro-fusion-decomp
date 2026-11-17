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

M2C_UNK sub_08018B50(void *);                       /* extern */

void sub_08018BA8(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r1;
    s32 temp_r1_2;

loop_2:
    temp_r1 = M2C_FIELD(arg0, s32 *, 0x54);
    if (temp_r1 > arg1) {
        M2C_FIELD(arg0, s32 *, 0x54) = (s32) (temp_r1 - 1);
        M2C_FIELD(arg0, s32 *, 0x58) = (s32) (M2C_FIELD(arg0, s32 *, 0x58) - 1);
        sub_08018B50(arg0);
        goto loop_2;
    }
loop_5:
    temp_r1_2 = M2C_FIELD(arg0, s32 *, 0x58);
    if (temp_r1_2 < arg2) {
        M2C_FIELD(arg0, s32 *, 0x54) = (s32) (M2C_FIELD(arg0, s32 *, 0x54) + 1);
        M2C_FIELD(arg0, s32 *, 0x58) = (s32) (temp_r1_2 + 1);
        sub_08018B50(arg0);
        goto loop_5;
    }
}
