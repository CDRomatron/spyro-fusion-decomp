struct Track {
    u8 pad0[0x50];
    s32 unk50;
    s32 unk54;
    s32 unk58;
    s32 unk5C;
    s32 unk60;
    u8 pad64[0x10];
    s32 unk74[4];
    s32 unk84[4];
};

void initMpMatchState(struct Track *t, s32 a, s32 b) {
    s32 i;
    t->unk50 = 0;
    t->unk54 = a;
    t->unk58 = b;
    t->unk5C = -1;
    t->unk60 = 0;
    i = 0;
loop:
    t->unk74[i] = -1;
    t->unk84[i] = -1;
    i++;
    if (i <= 3) goto loop;
}
