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

M2C_UNK _0802D458(s32, s32);                        /* extern */
M2C_UNK _0802D464(s32, s32 *);                      /* extern */
s32 _0802D51C();                                    /* extern */
s32 _08036DBC(s32);                                 /* extern */
s32 sub_080162D8(s32, void *);                      /* extern */
M2C_UNK sub_0801B4B8(void *, s32, s32);             /* extern */
M2C_UNK sub_0801B5D0();                             /* extern */
M2C_UNK sub_0801B668(void *);                       /* extern */
s32 sub_0801B69C();                                 /* extern */
s32 sub_08022F78();                                 /* extern */
s32 sub_08023344(s32, s32, s32);                    /* extern */
s32 sub_0802B460(s32, s32, s32 *);                  /* extern */

void *sub_08023384(void *arg0, s32 arg1, u8 arg2) {
    s32 sp0;
    s32 sp4;
    s32 sp8;
    s32 spC;
    s32 sp10;
    s32 sp14;
    s32 sp18;
    s32 sp1C;
    s32 sp20;
    s32 sp24;
    s32 temp_r0_2;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r4_3;
    s32 temp_r4_4;
    u8 temp_r2;
    void *temp_r0;
    void *temp_r2_2;
    void *temp_r2_3;
    void *var_r7;

    temp_r2 = arg2;
    sub_0801B5D0();
    M2C_FIELD(arg0, s32 *, 0) = 0x02004938;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    sub_0801B668(arg0);
    _08036DBC(4);
    sub_0801B4B8(arg0, sub_08022F78(), 1);
    temp_r4 = _08036DBC(0x28);
    sub_0801B4B8(arg0, sub_08023344(temp_r4, arg1, sub_0801B69C()), 1);
    var_r7 = (void *)0x08262E30;
    if (temp_r2 != 0) {
        var_r7 = (void *)0x082630B8;
    }
    temp_r2_2 = M2C_FIELD((M2C_FIELD(M2C_FIELD(var_r7, void **, 0), s32 *, 4) + (*M2C_FIELD(var_r7, u16 **, 4) * 0x2C)), void **, 0x1C);
    sp10 = (s32) M2C_FIELD(temp_r2_2, s16 *, 0);
    sp14 = (s32) M2C_FIELD(temp_r2_2, s16 *, 2);
    temp_r4_2 = _08036DBC(0x28);
    M2C_FIELD(arg0, s32 *, 0x18) = sub_0802B460(temp_r4_2, sub_080162D8(_08036DBC(0x3C), (void *)0x08262DE8), &sp10);
    temp_r2_3 = M2C_FIELD((M2C_FIELD(M2C_FIELD(var_r7, void **, 0), s32 *, 4) + (*M2C_FIELD(var_r7, u16 **, 4) * 0x2C)), void **, 0x18);
    sp18 = (s32) M2C_FIELD(temp_r2_3, s16 *, 0);
    sp1C = (s32) M2C_FIELD(temp_r2_3, s16 *, 2);
    temp_r4_3 = _08036DBC(0x28);
    M2C_FIELD(arg0, s32 *, 0x1C) = sub_0802B460(temp_r4_3, sub_080162D8(_08036DBC(0x3C), (void *)0x08262E00), &sp18);
    sp20 = 0;
    sp24 = 0;
    temp_r4_4 = _08036DBC(0x28);
    M2C_FIELD(arg0, s32 *, 0x20) = sub_0802B460(temp_r4_4, sub_080162D8(_08036DBC(0x3C), var_r7), &sp20);
    temp_r0 = var_r7 + 0xC;
    sp0 = (s32) M2C_FIELD(var_r7, s16 *, 0xC);
    sp4 = (s32) M2C_FIELD(temp_r0, s16 *, 2);
    sp8 = (s32) M2C_FIELD(temp_r0, u8 *, 4);
    spC = (s32) M2C_FIELD(temp_r0, u8 *, 5);
    _08036DBC(0x70);
    temp_r0_2 = _0802D51C();
    M2C_FIELD(arg0, s32 *, 0x24) = temp_r0_2;
    _0802D464(temp_r0_2, &sp0);
    if (temp_r2 != 0) {
        _0802D458(M2C_FIELD(arg0, s32 *, 0x24), 0x0200710C);
    }
    sub_0801B4B8(arg0, M2C_FIELD(arg0, s32 *, 0x18), 1);
    sub_0801B4B8(arg0, M2C_FIELD(arg0, s32 *, 0x1C), 1);
    sub_0801B4B8(arg0, M2C_FIELD(arg0, s32 *, 0x24), 1);
    sub_0801B4B8(arg0, M2C_FIELD(arg0, s32 *, 0x20), 1);
    return arg0;
}
