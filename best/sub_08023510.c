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

M2C_UNK _0802B0DC(s32, s32, s32);                   /* extern */

void sub_08023510(void *arg0, void *arg1) {
    s32 temp_r4;

    if (M2C_FIELD(arg1, s32 *, 0) == 0xA) {
        temp_r4 = M2C_FIELD(arg1, s32 *, 4);
        switch (temp_r4) {                          /* irregular */
        case 0:
            _0802B0DC(M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), s32 *, 0x20), M2C_FIELD(arg1, s32 *, 8), 0);
            /* fallthrough */
        case 1:
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), s8 *, 0x24) = (s8) temp_r4;
            break;
        }
    }
}
