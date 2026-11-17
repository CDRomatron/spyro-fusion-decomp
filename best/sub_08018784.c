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

void *_08031A60(s32);                               /* extern */

void *sub_08018784(void *arg0, u32 *arg1) {
    u32 temp_r1;
    void *temp_r0;

    M2C_FIELD(arg0, s32 *, 0) = 0x020034F0;
    temp_r0 = _08031A60(0x101C);
    M2C_FIELD(arg0, void **, 4) = temp_r0;
    temp_r1 = (u32) *arg1 >> 8;
    M2C_FIELD(temp_r0, s32 *, 0) = (s32) (arg1 + 4);
    M2C_FIELD(temp_r0, u32 *, 4) = temp_r1;
    M2C_FIELD(temp_r0, u32 *, 8) = temp_r1;
    M2C_FIELD(temp_r0, s32 *, 0xC) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x10) = -1;
    M2C_FIELD(temp_r0, s32 *, 0x14) = 0;
    M2C_FIELD(temp_r0, s8 *, 0x18) = 0;
    M2C_FIELD(temp_r0, s8 *, 0x19) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    return arg0;
}
