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

void sub_08031230(s32 arg0, s32 arg1) {
    void *temp_r0;

    temp_r0 = (arg0 * 4) + 0x020070DC;
    M2C_FIELD(temp_r0, u8 *, 1) = (u8) ((-0x20 & M2C_FIELD(temp_r0, u8 *, 1)) | (arg1 & 0x1F));
}
