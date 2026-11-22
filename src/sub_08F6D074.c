struct Tmr030016D8 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    u8 unkC;
    s32 list[8];
    s32 count;
};
extern struct Tmr030016D8 D_030016D8;

void sub_08F6D074(s32 x) {
    s32 n = D_030016D8.count;
    if (n < 8) {
        D_030016D8.list[n] = x;
        D_030016D8.count = n + 1;
    }
}
