struct Tmr0200A1C0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    u8 unkC;
    s32 list[8];
    s32 count;
};
extern struct Tmr0200A1C0 D_030016D8;

void sub_08F6D038(s32 x) {
    s32 i;
    for (i = 0; i < D_030016D8.count; i++) {
        if (x == D_030016D8.list[i]) {
            D_030016D8.list[i] = D_030016D8.list[--D_030016D8.count];
            return;
        }
    }
}
