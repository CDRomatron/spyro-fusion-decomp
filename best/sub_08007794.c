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

s32 _08036DBC(s32);                                 /* extern */
M2C_UNK sub_0800027C(void *, s32, s32);             /* extern */
s32 sub_08001F7C(s32, s32);                         /* extern */
M2C_UNK sub_08007D80(void *);                       /* extern */
M2C_UNK sub_08007F90(void *);                       /* extern */
s32 sub_080162D8(s32, s32);                         /* extern */
M2C_UNK sub_080192B8();                             /* extern */
M2C_UNK sub_0801B4B8(void *, void *, s32);          /* extern */
void *sub_0802B460(s32, s32, s32 *);                /* extern */

void *sub_08007794(void *arg0, s32 arg2, s32 arg3) {
    s32 sp0;
    s32 sp4;
    s32 sp8;
    s32 spC;
    s32 sp10;
    s32 sp14;
    s32 sp18;
    s32 sp1C;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r4_3;
    s32 temp_r4_4;
    s32 temp_r4_5;
    s32 var_r4;
    void *temp_r0;
    void *temp_r0_2;
    void *temp_r0_3;
    void *temp_r0_4;
    void *temp_r0_5;
    void *temp_r2;

    sub_080192B8();
    M2C_FIELD(arg0, s32 *, 0) = 0x02001F70;
    M2C_FIELD(arg0, s8 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s32 *, 0x48) = arg2;
    M2C_FIELD(arg0, s32 *, 0x4C) = arg3;
    M2C_FIELD(arg0, s32 *, 0x50) = 0x020070C8;
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0, void **, 0x60) = NULL;
    var_r4 = 0;
    do {
        if ((sub_08001F7C(M2C_FIELD(arg0, s32 *, 0x4C), var_r4) << 0x18) != 0) {
            M2C_FIELD(arg0, s32 *, 0x54) = (s32) (M2C_FIELD(arg0, s32 *, 0x54) + 1);
        }
        if ((sub_08001F7C(M2C_FIELD(arg0, s32 *, 0x4C), var_r4 + 1) << 0x18) != 0) {
            M2C_FIELD(arg0, s32 *, 0x54) = (s32) (M2C_FIELD(arg0, s32 *, 0x54) + 1);
        }
        if ((sub_08001F7C(M2C_FIELD(arg0, s32 *, 0x4C), var_r4 + 2) << 0x18) != 0) {
            M2C_FIELD(arg0, s32 *, 0x54) = (s32) (M2C_FIELD(arg0, s32 *, 0x54) + 1);
        }
        if ((sub_08001F7C(M2C_FIELD(arg0, s32 *, 0x4C), var_r4 + 3) << 0x18) != 0) {
            M2C_FIELD(arg0, s32 *, 0x54) = (s32) (M2C_FIELD(arg0, s32 *, 0x54) + 1);
        }
        if ((sub_08001F7C(M2C_FIELD(arg0, s32 *, 0x4C), var_r4 + 4) << 0x18) != 0) {
            M2C_FIELD(arg0, s32 *, 0x54) = (s32) (M2C_FIELD(arg0, s32 *, 0x54) + 1);
        }
        var_r4 += 5;
    } while (var_r4 <= 0xC7);
    temp_r4 = _08036DBC(0x28);
    M2C_FIELD(arg0, void **, 0x60) = sub_0802B460(temp_r4, sub_080162D8(_08036DBC(0x3C), 0x082E1F48), (s32 *)0x0803CACC);
    sp0 = M2C_FIELD((void *)0x0803CAD4, s32 *, 0);
    sp4 = M2C_FIELD((void *)0x0803CAD4, s32 *, 4);
    sp8 = M2C_FIELD((void *)0x0803CADC, s32 *, 0);
    spC = M2C_FIELD((void *)0x0803CADC, s32 *, 4);
    temp_r4_2 = _08036DBC(0x28);
    temp_r0 = sub_0802B460(temp_r4_2, sub_080162D8(_08036DBC(0x3C), 0x082E2098), &sp0);
    M2C_FIELD(arg0, void **, 0x64) = temp_r0;
    sub_0801B4B8(arg0, temp_r0, 1);
    temp_r4_3 = _08036DBC(0x28);
    temp_r0_2 = sub_0802B460(temp_r4_3, sub_080162D8(_08036DBC(0x3C), 0x082E2080), &sp8);
    M2C_FIELD(arg0, void **, 0x68) = temp_r0_2;
    sub_0801B4B8(arg0, temp_r0_2, 1);
    sp10 = M2C_FIELD((void *)0x0803CAE4, s32 *, 0);
    sp14 = M2C_FIELD((void *)0x0803CAE4, s32 *, 4);
    sp18 = M2C_FIELD((void *)0x0803CAEC, s32 *, 0);
    sp1C = M2C_FIELD((void *)0x0803CAEC, s32 *, 4);
    temp_r4_4 = _08036DBC(0x28);
    temp_r0_3 = sub_0802B460(temp_r4_4, sub_080162D8(_08036DBC(0x3C), 0x082E20B0), &sp10);
    M2C_FIELD(arg0, void **, 0x6C) = temp_r0_3;
    sub_0801B4B8(arg0, temp_r0_3, 1);
    temp_r4_5 = _08036DBC(0x28);
    temp_r0_4 = sub_0802B460(temp_r4_5, sub_080162D8(_08036DBC(0x3C), 0x082E20B0), &sp18);
    M2C_FIELD(arg0, void **, 0x70) = temp_r0_4;
    sub_0801B4B8(arg0, temp_r0_4, 1);
    temp_r0_5 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x6C), void **, 0x20);
    temp_r2 = M2C_FIELD(temp_r0_5, void **, 0x30);
    sub_0800027C(temp_r0_5 + M2C_FIELD(temp_r2, s16 *, 0x20), 1, M2C_FIELD(temp_r2, s32 *, 0x24));
    sub_08007D80(arg0);
    sub_08007F90(arg0);
    return arg0;
}
