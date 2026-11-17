/* machine draft (m2c) for agbcc -mthumb-interwork -O2, tried by autopilot */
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

s32 _08F9A850(s32, s32, u16, s32);                  /* extern */

void sub_08F999F0(void *arg0) {
    void *temp_r4;

    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s8 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s16 *, 0xE) = 0x8AD0;
    M2C_FIELD(arg0, s8 *, 5) = 1;
    M2C_FIELD(arg0, s8 *, 0x14) = 0xFF;
    M2C_FIELD(arg0, s8 *, 0xC) = -1;
    M2C_FIELD(arg0, s8 *, 0) = 0;
    M2C_FIELD(arg0, s8 *, 6) = 0;
    M2C_FIELD(arg0, s8 *, 3) = 0;
    M2C_FIELD(arg0, s8 *, 2) = 0;
    M2C_FIELD(arg0, s16 *, 0x24) = 0;
    M2C_FIELD(arg0, s16 *, 0x22) = 0;
    M2C_FIELD(arg0, s16 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0x80000000;
    M2C_FIELD(arg0, s8 *, 1) = 0;
    temp_r4 = *(void **)0x03002EFC;
    if (M2C_FIELD(temp_r4, s32 *, 0x40) == 0) {
        M2C_FIELD(temp_r4, s32 *, 0x40) = _08F9A850(0, 1, M2C_FIELD(M2C_FIELD(temp_r4, void **, 0x2C), u16 *, 2), 0);
    }
}
