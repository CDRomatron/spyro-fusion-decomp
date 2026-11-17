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

M2C_UNK _0803BC14(s32 *, s32 *, s32);               /* extern */
M2C_UNK sub_08000280(void *, s32 *, s32, s32);      /* extern */

void sub_0800CADC(void *arg0) {
    s32 sp0;
    s32 sp4;
    u32 sp8;
    u32 spC;
    s32 sp10;
    s32 temp_r2;
    s32 temp_r2_2;
    s32 temp_r2_3;
    s32 temp_r2_4;
    s32 temp_r2_5;
    u32 temp_r1;
    u32 temp_r1_3;
    u32 temp_r1_5;
    u32 temp_r1_7;
    u32 temp_r3;
    u32 temp_r3_3;
    u32 temp_r3_4;
    u32 temp_r3_5;
    void *temp_r1_2;
    void *temp_r1_4;
    void *temp_r1_6;
    void *temp_r1_8;
    void *temp_r3_2;
    void *temp_r7;

    temp_r7 = arg0 + 0x170;
    temp_r3 = M2C_FIELD(temp_r7, u8 *, 4) << 8;
    temp_r1 = M2C_FIELD(temp_r7, u8 *, 5) << 8;
    temp_r2 = M2C_FIELD(arg0, s32 *, 0x17C) - (temp_r1 >> 1);
    sp0 = M2C_FIELD(arg0, s32 *, 0x178) - (temp_r3 >> 1);
    sp4 = temp_r2;
    sp8 = temp_r3;
    spC = temp_r1;
    temp_r3_2 = arg0 + 0x190;
    temp_r2_2 = M2C_FIELD(temp_r3_2, s32 *, 4) - temp_r2;
    if (temp_r2_2 > 0) {
        temp_r1_2 = M2C_FIELD(arg0, void **, 0);
        sub_08000280(arg0 + M2C_FIELD(temp_r1_2, s16 *, 0x98), &sp0, temp_r2_2, M2C_FIELD((temp_r1_2 + 0x98), s32 *, 4));
        temp_r3_3 = M2C_FIELD(temp_r7, u8 *, 4) << 8;
        temp_r1_3 = M2C_FIELD(temp_r7, u8 *, 5) << 8;
        sp10 = M2C_FIELD(arg0, s32 *, 0x178) - (temp_r3_3 >> 1);
        M2C_FIELD(&sp10, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 0x17C) - (temp_r1_3 >> 1));
        M2C_FIELD(&sp10, u32 *, 8) = temp_r3_3;
        M2C_FIELD(&sp10, u32 *, 0xC) = temp_r1_3;
        _0803BC14(&sp10, &sp10, 0x10);
        M2C_FIELD(&sp0, s32 *, 0) = M2C_FIELD(&sp10, s32 *, 0);
        M2C_FIELD(&sp0, s32 *, 4) = (s32) M2C_FIELD(&sp10, s32 *, 4);
        M2C_FIELD(&sp0, u32 *, 8) = (u32) M2C_FIELD(&sp10, u32 *, 8);
        M2C_FIELD(&sp0, u32 *, 0xC) = (u32) M2C_FIELD(&sp10, u32 *, 0xC);
    }
    temp_r2_3 = (sp4 + spC) - (M2C_FIELD(temp_r3_2, s32 *, 4) + M2C_FIELD(temp_r3_2, s32 *, 0xC));
    if (temp_r2_3 > 0) {
        temp_r1_4 = M2C_FIELD(arg0, void **, 0);
        sub_08000280(arg0 + M2C_FIELD(temp_r1_4, s16 *, 0x90), &sp0, temp_r2_3, M2C_FIELD((temp_r1_4 + 0x90), s32 *, 4));
        temp_r3_4 = M2C_FIELD(temp_r7, u8 *, 4) << 8;
        temp_r1_5 = M2C_FIELD(temp_r7, u8 *, 5) << 8;
        sp10 = M2C_FIELD(arg0, s32 *, 0x178) - (temp_r3_4 >> 1);
        M2C_FIELD(&sp10, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 0x17C) - (temp_r1_5 >> 1));
        M2C_FIELD(&sp10, u32 *, 8) = temp_r3_4;
        M2C_FIELD(&sp10, u32 *, 0xC) = temp_r1_5;
        _0803BC14(&sp10, &sp10, 0x10);
        M2C_FIELD(&sp0, s32 *, 0) = M2C_FIELD(&sp10, s32 *, 0);
        M2C_FIELD(&sp0, s32 *, 4) = (s32) M2C_FIELD(&sp10, s32 *, 4);
        M2C_FIELD(&sp0, u32 *, 8) = (u32) M2C_FIELD(&sp10, u32 *, 8);
        M2C_FIELD(&sp0, u32 *, 0xC) = (u32) M2C_FIELD(&sp10, u32 *, 0xC);
    }
    temp_r2_4 = M2C_FIELD(arg0, s32 *, 0x190) - sp0;
    if (temp_r2_4 > 0) {
        temp_r1_6 = M2C_FIELD(arg0, void **, 0);
        sub_08000280(arg0 + M2C_FIELD(temp_r1_6, s16 *, 0xA0), &sp0, temp_r2_4, M2C_FIELD((temp_r1_6 + 0xA0), s32 *, 4));
        temp_r3_5 = M2C_FIELD(temp_r7, u8 *, 4) << 8;
        temp_r1_7 = M2C_FIELD(temp_r7, u8 *, 5) << 8;
        sp10 = M2C_FIELD(arg0, s32 *, 0x178) - (temp_r3_5 >> 1);
        M2C_FIELD(&sp10, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 0x17C) - (temp_r1_7 >> 1));
        M2C_FIELD(&sp10, u32 *, 8) = temp_r3_5;
        M2C_FIELD(&sp10, u32 *, 0xC) = temp_r1_7;
        _0803BC14(&sp10, &sp10, 0x10);
        M2C_FIELD(&sp0, s32 *, 0) = M2C_FIELD(&sp10, s32 *, 0);
        M2C_FIELD(&sp0, s32 *, 4) = (s32) M2C_FIELD(&sp10, s32 *, 4);
        M2C_FIELD(&sp0, u32 *, 8) = (u32) M2C_FIELD(&sp10, u32 *, 8);
        M2C_FIELD(&sp0, u32 *, 0xC) = (u32) M2C_FIELD(&sp10, u32 *, 0xC);
    }
    temp_r2_5 = (sp0 + sp8) - (M2C_FIELD(arg0, s32 *, 0x190) + M2C_FIELD(temp_r3_2, s32 *, 8));
    if (temp_r2_5 > 0) {
        temp_r1_8 = M2C_FIELD(arg0, void **, 0);
        sub_08000280(arg0 + M2C_FIELD(temp_r1_8, s16 *, 0xA8), &sp0, temp_r2_5, M2C_FIELD((temp_r1_8 + 0xA8), s32 *, 4));
    }
}
