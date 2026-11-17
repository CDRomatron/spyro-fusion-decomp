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

M2C_UNK sub_08000278(void *, s32);                  /* extern */
s32 sub_0800D92C(void *);                           /* extern */
s32 sub_0800D94C(void *);                           /* extern */

void sub_0801FDDC(void *arg0) {
    void *temp_r1;
    void *temp_r1_2;
    void *temp_r1_3;

    temp_r1 = M2C_FIELD(arg0, void **, 0);
    sub_08000278(arg0 + M2C_FIELD(temp_r1, s16 *, 0x188), M2C_FIELD((temp_r1 + 0x188), s32 *, 4));
    if ((sub_0800D94C(arg0) << 0x18) != 0) {
        temp_r1_2 = M2C_FIELD(arg0, void **, 0);
        sub_08000278(arg0 + M2C_FIELD(temp_r1_2, s16 *, 0x150), M2C_FIELD((temp_r1_2 + 0x150), s32 *, 4));
    }
    if ((sub_0800D92C(arg0) << 0x18) != 0) {
        M2C_FIELD(arg0, s32 *, 0x268) = 4;
        temp_r1_3 = M2C_FIELD(arg0, void **, 0);
        sub_08000278(arg0 + M2C_FIELD(temp_r1_3, s16 *, 0x148), M2C_FIELD((temp_r1_3 + 0x148), s32 *, 4));
    }
}
