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

static inline void Set4(s32 *p, s32 a, s32 b, s32 c, s32 d) {
    p[0] = a;
    p[1] = b;
    p[2] = c;
    p[3] = d;
}

void sub_08F6E978(void) {
    Set4(D_03002358, 0x3000, 0x800, 0x9000, 0x9000);
    Set4(D_03002348, 0x1800, -0x1000, 0xC000, 0xC000);
}

void sub_08F6E968(void) {
    sub_08F752F4(1);
    sub_08F7525C();
}
