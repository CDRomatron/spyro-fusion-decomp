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

M2C_UNK _0802EEA8(s32, s32);                        /* extern */
M2C_UNK _08031650(s32);                             /* extern */
M2C_UNK _080316AC(s32);                             /* extern */
s32 _08036DBC(s32);                                 /* extern */
M2C_UNK sub_0800027C(void *, s32, s32);             /* extern */
M2C_UNK sub_0800AA00(s32, s32, s32, s32);           /* extern */
M2C_UNK sub_0800B008(s32, s32, s32, s32);           /* extern */
M2C_UNK sub_0800B124(s32, s32);                     /* extern */
s32 sub_0800B164();                                 /* extern */
M2C_UNK sub_0800C460();                             /* extern */
s32 sub_080162D8(s32, s32);                         /* extern */
M2C_UNK sub_0801B4B8(void *, void *, s32);          /* extern */
M2C_UNK sub_0801BC4C(s32);                          /* extern */
void *sub_0802B460(s32, s32, s32 *);                /* extern */
M2C_UNK sub_08031640();                             /* extern */
M2C_UNK sub_0803175C(s32);                          /* extern */
M2C_UNK sub_08031774();                             /* extern */
s32 sub_08034BFC();                                 /* extern */

void sub_08027D64(void *arg0) {
    s32 sp0;
    s32 sp4;
    s32 sp8;
    s32 spC;
    s32 sp10;
    s32 sp14;
    s32 sp18;
    s32 sp1C;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r4_3;
    s32 temp_r4_4;
    s32 temp_r4_5;
    void *temp_r0_3;
    void *temp_r0_4;
    void *temp_r0_5;
    void *temp_r2;

    sub_0800C460();
    _08031650(0);
    _08031650(1);
    _080316AC(2);
    _08031650(3);
    sub_0803175C(4);
    sub_08031640();
    sub_08031774();
    sub_0801BC4C(0x02009644);
    sub_0801BC4C(0x020094B0);
    _0802EEA8(0x0200A810, 0x200);
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x48);
    if (temp_r0 != 0) {
        sub_0800B124(temp_r0, 3);
        M2C_FIELD(arg0, s32 *, 0x48) = 0;
    }
    _08036DBC(0x2BC);
    temp_r0_2 = sub_0800B164();
    M2C_FIELD(arg0, s32 *, 0x48) = temp_r0_2;
    sub_0800AA00(temp_r0_2, *M2C_FIELD(arg0, s32 **, 0x44), 0x0600A000, 0xF0);
    temp_r4 = M2C_FIELD(arg0, s32 *, 0x48);
    sub_0800B008(temp_r4, sub_08034BFC(), 0x06000000, 0xF0);
    sp0 = M2C_FIELD((void *)0x0805F080, s32 *, 0);
    sp4 = M2C_FIELD((void *)0x0805F080, s32 *, 4);
    temp_r4_2 = _08036DBC(0x28);
    temp_r0_3 = sub_0802B460(temp_r4_2, sub_080162D8(_08036DBC(0x3C), 0x0829D9E0), &sp0);
    M2C_FIELD(arg0, void **, 0x34) = temp_r0_3;
    sub_0801B4B8(arg0, temp_r0_3, 1);
    sp8 = 0;
    spC = 0;
    temp_r4_3 = _08036DBC(0x28);
    sub_0801B4B8(arg0, sub_0802B460(temp_r4_3, sub_080162D8(_08036DBC(0x3C), 0x082D0BF8), &sp8), 1);
    sp10 = M2C_FIELD((void *)0x0805F088, s32 *, 0);
    sp14 = M2C_FIELD((void *)0x0805F088, s32 *, 4);
    temp_r4_4 = _08036DBC(0x28);
    sub_0801B4B8(arg0, sub_0802B460(temp_r4_4, sub_080162D8(_08036DBC(0x3C), 0x082D1AE4), &sp10), 1);
    sp18 = M2C_FIELD((void *)0x0805F090, s32 *, 0);
    sp1C = M2C_FIELD((void *)0x0805F090, s32 *, 4);
    temp_r4_5 = _08036DBC(0x28);
    temp_r0_4 = sub_0802B460(temp_r4_5, sub_080162D8(_08036DBC(0x3C), 0x082BBA18), &sp18);
    temp_r0_5 = M2C_FIELD(temp_r0_4, void **, 0x20);
    temp_r2 = M2C_FIELD(temp_r0_5, void **, 0x30);
    sub_0800027C(temp_r0_5 + M2C_FIELD(temp_r2, s16 *, 0x18), 1, M2C_FIELD(temp_r2, s32 *, 0x1C));
    sub_0801B4B8(arg0, temp_r0_4, 1);
}
