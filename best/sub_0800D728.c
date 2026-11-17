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

void *_08036DBC(s32);                               /* extern */

void sub_0800D728(void *arg0, void *arg1) {
    void *sp10;
    u8 *sp14;
    s32 sp18;
    s32 sp1C;
    s32 sp20;
    s32 sp24;
    s32 sp28;
    s32 sp2C;
    s32 temp_r0;
    s32 temp_r0_4;
    s32 temp_r1;
    s32 temp_r1_3;
    s32 temp_r1_4;
    s32 temp_r1_5;
    s32 temp_r2;
    s32 temp_r2_2;
    s32 temp_r6;
    s32 temp_r6_2;
    s32 temp_r8;
    u32 temp_r4_2;
    u32 temp_r5;
    u32 temp_r5_2;
    u8 temp_r3;
    void *temp_r0_2;
    void *temp_r0_3;
    void *temp_r0_5;
    void *temp_r0_6;
    void *temp_r0_7;
    void *temp_r1_2;
    void *temp_r2_3;
    void *temp_r2_4;
    void *temp_r2_5;
    void *temp_r4;

    sp10 = arg1;
    sp14 = arg0 + 0x15D;
    temp_r3 = (-9 & M2C_FIELD(arg0, u8 *, 0x15D)) | 8;
    *sp14 = temp_r3;
    temp_r4 = arg0 + 0x170;
    temp_r5 = M2C_FIELD(temp_r4, u8 *, 4) << 8;
    temp_r2 = M2C_FIELD(arg0, s32 *, 0x178) - (temp_r5 >> 1);
    temp_r4_2 = M2C_FIELD(temp_r4, u8 *, 5) << 8;
    temp_r6 = M2C_FIELD(arg0, s32 *, 0x17C) - (temp_r4_2 >> 1);
    sp18 = 0;
    sp1C = 0;
    temp_r1 = temp_r2 >> 8;
    sp20 = temp_r1;
    sp18 = temp_r1;
    temp_r0 = temp_r6 >> 8;
    sp1C = temp_r0;
    sp24 = 0;
    sp28 = 0;
    temp_r2_2 = (s32) (temp_r2 + temp_r5) >> 8;
    sp2C = temp_r2_2;
    sp24 = temp_r2_2;
    sp28 = (s32) (temp_r6 + temp_r4_2) >> 8;
    if (((temp_r3 << 0x1F) != 0) && ((s32) M2C_FIELD(sp10, s32 *, 0x90) <= 0xF)) {
        temp_r0_2 = _08036DBC(0x18);
        temp_r8 = M2C_FIELD(arg0, s32 *, 0x188);
        temp_r6_2 = M2C_FIELD(arg0, s32 *, 0x18C);
        temp_r5_2 = (u32) (*sp14 << 0x1B) >> 0x1F;
        M2C_FIELD(temp_r0_2, s32 *, 0) = sp20;
        M2C_FIELD(temp_r0_2, s32 *, 4) = temp_r0;
        M2C_FIELD(temp_r0_2, s32 *, 8) = sp2C;
        M2C_FIELD(temp_r0_2, s32 *, 0xC) = temp_r0;
        M2C_FIELD(temp_r0_2, s32 *, 0x10) = 3;
        temp_r0_3 = _08036DBC(0xC);
        M2C_FIELD(temp_r0_3, s32 *, 0) = temp_r8;
        M2C_FIELD(temp_r0_3, s32 *, 4) = temp_r6_2;
        M2C_FIELD(temp_r0_3, s8 *, 8) = (s8) temp_r5_2;
        M2C_FIELD(temp_r0_2, void **, 0x14) = temp_r0_3;
        temp_r0_4 = M2C_FIELD(sp10, s32 *, 0x90);
        temp_r1_2 = (temp_r0_4 * 8) + sp10;
        M2C_FIELD(sp10, s32 *, 0x90) = (s32) (temp_r0_4 + 1);
        M2C_FIELD(temp_r1_2, void **, 0) = temp_r0_2;
        M2C_FIELD(temp_r1_2, void **, 4) = arg0;
    }
    if (((s32) (M2C_FIELD(arg0, u8 *, 0x15D) << 0x1E) < 0) && ((s32) M2C_FIELD(sp10, s32 *, 0x90) <= 0xF)) {
        temp_r0_5 = _08036DBC(0x18);
        M2C_FIELD(temp_r0_5, s32 *, 0) = sp18;
        M2C_FIELD(temp_r0_5, s32 *, 4) = sp1C;
        M2C_FIELD(temp_r0_5, s32 *, 8) = sp18;
        M2C_FIELD(temp_r0_5, s32 *, 0xC) = sp28;
        M2C_FIELD(temp_r0_5, s32 *, 0x10) = 2;
        M2C_FIELD(temp_r0_5, s32 *, 0x14) = 0;
        temp_r1_3 = M2C_FIELD(sp10, s32 *, 0x90);
        temp_r2_3 = (temp_r1_3 * 8) + sp10;
        M2C_FIELD(sp10, s32 *, 0x90) = (s32) (temp_r1_3 + 1);
        M2C_FIELD(temp_r2_3, void **, 0) = temp_r0_5;
        M2C_FIELD(temp_r2_3, void **, 4) = arg0;
        if ((s32) M2C_FIELD(sp10, s32 *, 0x90) <= 0xF) {
            temp_r0_6 = _08036DBC(0x18);
            M2C_FIELD(temp_r0_6, s32 *, 0) = sp24;
            M2C_FIELD(temp_r0_6, s32 *, 4) = sp1C;
            M2C_FIELD(temp_r0_6, s32 *, 8) = sp24;
            M2C_FIELD(temp_r0_6, s32 *, 0xC) = sp28;
            M2C_FIELD(temp_r0_6, s32 *, 0x10) = 1;
            M2C_FIELD(temp_r0_6, s32 *, 0x14) = 0;
            temp_r1_4 = M2C_FIELD(sp10, s32 *, 0x90);
            temp_r2_4 = (temp_r1_4 * 8) + sp10;
            M2C_FIELD(sp10, s32 *, 0x90) = (s32) (temp_r1_4 + 1);
            M2C_FIELD(temp_r2_4, void **, 0) = temp_r0_6;
            M2C_FIELD(temp_r2_4, void **, 4) = arg0;
        }
    }
    if (((s32) (M2C_FIELD(arg0, u8 *, 0x15D) << 0x1D) < 0) && ((s32) M2C_FIELD(sp10, s32 *, 0x90) <= 0xF)) {
        temp_r0_7 = _08036DBC(0x18);
        M2C_FIELD(temp_r0_7, s32 *, 0) = sp18;
        M2C_FIELD(temp_r0_7, s32 *, 4) = sp28;
        M2C_FIELD(temp_r0_7, s32 *, 8) = sp24;
        M2C_FIELD(temp_r0_7, s32 *, 0xC) = sp28;
        M2C_FIELD(temp_r0_7, s32 *, 0x10) = 5;
        M2C_FIELD(temp_r0_7, s32 *, 0x14) = 0;
        temp_r1_5 = M2C_FIELD(sp10, s32 *, 0x90);
        temp_r2_5 = (temp_r1_5 * 8) + sp10;
        M2C_FIELD(sp10, s32 *, 0x90) = (s32) (temp_r1_5 + 1);
        M2C_FIELD(temp_r2_5, void **, 0) = temp_r0_7;
        M2C_FIELD(temp_r2_5, void **, 4) = arg0;
    }
}
