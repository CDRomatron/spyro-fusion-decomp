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

M2C_UNK sub_0802891C(void *, s32);                  /* extern */
void *sub_08031410();                               /* extern */
M2C_UNK sub_08031418();                             /* extern */

void sub_0800A6A8(void *arg0, s32 arg1) {
    void *temp_r0;

    M2C_FIELD(arg0, s32 *, 0) = 0x02002348;
    temp_r0 = sub_08031410();
    M2C_FIELD(temp_r0, s32 *, 0) = (s32) M2C_FIELD(arg0, s32 *, 0x54);
    M2C_FIELD(temp_r0, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 0x58);
    sub_08031418();
    sub_0802891C(arg0, arg1);
}
