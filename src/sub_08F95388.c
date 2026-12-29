/* identical to sub_08F6E9E4 (matched), with its names changed by decompdecomp */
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

extern s32 D_03002358[4];
extern s32 D_03002348[4];
extern void sub_08F752F4(s32);
extern void sub_08F7525C(void);

void sub_08F95388(struct Track *t) {
    t->unk50++;
}

void initMpMatchState(struct Track *t, s32 a, s32 b) {
    s32 i;
    t->unk50 = 0;
    t->unk54 = a;
    t->unk58 = b;
    t->unk5C = -1;
    t->unk60 = 0;
    for (i = 0; i < 4; i++) {
        t->unk74[i] = -1;
        t->unk84[i] = -1;
    }
}

void sub_08F6E978(void) {
    D_03002358[0] = 0x3000;
    D_03002358[1] = 0x800;
    D_03002358[2] = 0x9000;
    D_03002358[3] = 0x9000;
    D_03002348[0] = 0x1800;
    D_03002348[1] = -0x1000;
    D_03002348[2] = 0xC000;
    D_03002348[3] = 0xC000;
}

void sub_08F6E968(void) {
    sub_08F752F4(1);
    sub_08F7525C();
}
