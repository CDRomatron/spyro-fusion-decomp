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

M2C_UNK _0802B0DC(u8 *, s32, s32);                  /* extern */
M2C_UNK sub_08000278(void *, s32);                  /* extern */
s32 sub_0801D3AC(void *);                           /* extern */

void sub_0801C0EC(void *arg0) {
    s32 temp_r0;
    u8 *temp_r2;
    void *temp_r1;
    void *temp_r1_2;

    temp_r2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x264), u8 **, 0x1C0);
    if (*temp_r2 != 0) {
        _0802B0DC(temp_r2, 0x082C9B0C, 0);
    }
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x268) - 1;
    M2C_FIELD(arg0, s32 *, 0x268) = temp_r0;
    if (temp_r0 == 0) {
        if (sub_0801D3AC(arg0) <= 0) {
            temp_r1 = M2C_FIELD(arg0, void **, 0);
            sub_08000278(arg0 + M2C_FIELD(temp_r1, s16 *, 0x170), M2C_FIELD((temp_r1 + 0x170), s32 *, 4));
            return;
        }
        temp_r1_2 = M2C_FIELD(arg0, void **, 0);
        sub_08000278(arg0 + M2C_FIELD(temp_r1_2, s16 *, 0x130), M2C_FIELD((temp_r1_2 + 0x130), s32 *, 4));
    }
}
