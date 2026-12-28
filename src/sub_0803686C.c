struct S0200A1C0 { s32 unk0; s32 unk4; s32 unk8; s8 unkC; };
extern struct S0200A1C0 D_0200A1C0;
void sub_0803685C(void);
void sub_0803686C(s32 x) {
    if (x == 1) {
        sub_0803685C();
        return;
    }
    D_0200A1C0.unk8 = x;
    D_0200A1C0.unk4 = D_0200A1C0.unk0 + x;
    D_0200A1C0.unkC = 1;
}
