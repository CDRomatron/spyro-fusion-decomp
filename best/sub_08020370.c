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
void *sub_0801D318(void *);                         /* extern */
M2C_UNK sub_0801D3C8(void *, s32, u8);              /* extern */
M2C_UNK sub_0801D400(void *, s32, s32);             /* extern */
M2C_UNK sub_0801D438(void *, s32);                  /* extern */
M2C_UNK sub_0801D9AC(void *, s32);                  /* extern */

void sub_08020370(void *arg0) {
    void *temp_r0;
    void *temp_r1;

    if (M2C_FIELD(arg0, u8 *, 0x290) != 0) {
        _0802B0DC(M2C_FIELD(M2C_FIELD(arg0, void **, 0x258), s32 *, 0x1C0), 0x082F0050, 0);
    } else {
        _0802B0DC(M2C_FIELD(M2C_FIELD(arg0, void **, 0x258), s32 *, 0x1C0), 0x082EFF30, 0);
    }
    temp_r0 = sub_0801D318(arg0);
    temp_r1 = arg0 + 0x1A0;
    M2C_FIELD(arg0, s32 *, 0x1A0) = (s32) M2C_FIELD(temp_r0, s32 *, 0);
    M2C_FIELD(temp_r1, s32 *, 4) = (s32) M2C_FIELD(temp_r0, s32 *, 4);
    M2C_FIELD(temp_r1, s32 *, 8) = (s32) M2C_FIELD(temp_r0, s32 *, 8);
    sub_0801D438(arg0, 2);
    sub_0801D9AC(arg0, 2);
    sub_0801D400(arg0, 2, 0);
    sub_0801D3C8(arg0, 2, M2C_FIELD(arg0, u8 *, 0x290));
    M2C_FIELD(arg0, s32 *, 0x1E4) = 1;
}
