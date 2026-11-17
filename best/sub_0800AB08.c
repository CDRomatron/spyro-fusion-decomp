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

M2C_UNK sub_0800027C(void *, s32, s32);             /* extern */
M2C_UNK sub_0800AB68(void *);                       /* extern */

void sub_0800AB08(void *arg0) {
    u16 temp_r1;
    u32 temp_r0;
    void **temp_r0_2;
    void *temp_r2;

    M2C_FIELD(arg0, s32 *, 0xA0) = (s32) (M2C_FIELD(arg0, s32 *, 0xA0) + M2C_FIELD(arg0, s32 *, 0x18));
    temp_r1 = M2C_FIELD(arg0, u16 *, 0xE);
    temp_r0 = M2C_FIELD(arg0, u32 *, 0x9C);
    if (temp_r0 < (u32) temp_r1) {
        M2C_FIELD(arg0, u32 *, 0x9C) = (u32) (temp_r0 + 1);
        sub_0800AB68(arg0);
        return;
    }
    if (temp_r0 == temp_r1) {
        M2C_FIELD(arg0, u32 *, 0x9C) = (u32) (temp_r0 + 1);
        sub_0800AB68(arg0);
        M2C_FIELD(arg0, s32 *, 0x2B4) = (s32) (M2C_FIELD(arg0, s32 *, 0x2B4) + 1);
        return;
    }
    temp_r0_2 = M2C_FIELD(arg0, void ***, 0);
    temp_r2 = *temp_r0_2;
    sub_0800027C(temp_r0_2 + M2C_FIELD(temp_r2, s16 *, 0x28), M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(temp_r2, s32 *, 0x2C));
    M2C_FIELD(arg0, u32 *, 0x9C) = 2U;
    sub_0800AB68(arg0);
}
