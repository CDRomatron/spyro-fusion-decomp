/* identical to sub_0803686C (matched), with its names changed by decompdecomp */
struct S0200A1C0 { s32 unk0; s32 unk4; s32 unk8; s8 unkC; };
extern struct S0200A1C0 D_030016D8;
void sub_08F6D004(void);
void sub_08F6D014(s32 x) {
    if (x == 1) {
        sub_08F6D004();
        return;
    }
    D_030016D8.unk8 = x;
    D_030016D8.unk4 = D_030016D8.unk0 + x;
    D_030016D8.unkC = 1;
}
