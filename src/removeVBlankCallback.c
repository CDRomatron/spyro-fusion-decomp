struct Tmr0200A1C0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    u8 unkC;
    s32 list[8];
    s32 count;
};
extern struct Tmr0200A1C0 D_0200A1C0;

void removeVBlankCallback(s32 x) {
    s32 i;
    for (i = 0; i < D_0200A1C0.count; i++) {
        if (x == D_0200A1C0.list[i]) {
            D_0200A1C0.list[i] = D_0200A1C0.list[--D_0200A1C0.count];
            return;
        }
    }
}
