/* machine draft (m2c) for agbcc -O2 -funroll-loops, tried by autopilot */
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

M2C_UNK sub_08018508(s32);                          /* extern */

void sub_08018420(void) {
    void *temp_r0;
    void *temp_r0_2;
    void *temp_r0_3;
    void *temp_r0_4;

    sub_08018508(0x02006C18);
    temp_r0 = M2C_FIELD((void *)0x02006D00, void **, 0);
    M2C_FIELD(temp_r0, s32 *, 4) = 0;
    M2C_FIELD(temp_r0, s32 *, 8) = 0;
    M2C_FIELD(temp_r0, s32 *, 0xC) = 0;
    sub_08018508(0x02006C48);
    temp_r0_2 = M2C_FIELD((void *)0x02006D00, void **, 4);
    M2C_FIELD(temp_r0_2, s32 *, 4) = 0;
    M2C_FIELD(temp_r0_2, s32 *, 8) = 0;
    M2C_FIELD(temp_r0_2, s32 *, 0xC) = 0;
    sub_08018508(0x02006C78);
    temp_r0_3 = M2C_FIELD((void *)0x02006D00, void **, 8);
    M2C_FIELD(temp_r0_3, s32 *, 4) = 0;
    M2C_FIELD(temp_r0_3, s32 *, 8) = 0;
    M2C_FIELD(temp_r0_3, s32 *, 0xC) = 0;
    sub_08018508(0x02006CA8);
    temp_r0_4 = M2C_FIELD((void *)0x02006D00, void **, 0xC);
    M2C_FIELD(temp_r0_4, s32 *, 4) = 0;
    M2C_FIELD(temp_r0_4, s32 *, 8) = 0;
    M2C_FIELD(temp_r0_4, s32 *, 0xC) = 0;
    *(s32 *)0x02006CE8 = 1;
    *(s32 *)0x02006CEC = 0;
    *(s32 *)0x02006CF0 = 0;
    *(s32 *)0x02006CF4 = 0;
    *(s32 *)0x02006CF8 = 0;
    *(s32 *)0x02006CFC = 0;
    *(s32 *)0x02006D10 = 0;
    *(s32 *)0x02006D14 = 0;
}
