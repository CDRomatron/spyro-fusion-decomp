/* machine draft (m2c) for agbcc -O2, tried by autopilot */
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

M2C_UNK sub_08002D8C(void *, s32);                  /* extern */
M2C_UNK sub_08002F18(void *, s32);                  /* extern */
s32 sub_080099B4(s32);                              /* extern */

void sub_08003124(void *arg0) {
    s32 temp_r1;

    if ((sub_080099B4(M2C_FIELD(arg0, s32 *, 0x1DC)) << 0x18) != 0) {
        sub_08002D8C(arg0, 2);
    }
    temp_r1 = M2C_FIELD(arg0, s32 *, 0x27C);
    switch (temp_r1) {                              /* irregular */
    case 0x26C:
        sub_08002F18(arg0, 0);
        return;
    case 0x291:
        sub_08002F18(arg0, 1);
        return;
    case 0x2A0:
        sub_08002F18(arg0, 2);
        return;
    }
}
