/* identical to sub_0803686C (matched), with its names changed by decompdecomp */
struct S0200A1C0 { s32 unk0; s32 unk4; s32 unk8; s8 unkC; };
extern struct S0200A1C0 D_03001400;
void sub_08F8EE30(void);
void sub_08F8EE40(s32 x) {
    if (x == 1) {
        sub_08F8EE30();
        return;
    }
    D_03001400.unk8 = x;
    D_03001400.unk4 = D_03001400.unk0 + x;
    D_03001400.unkC = 1;
}
