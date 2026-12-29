extern u8 gPlayerHealthChangedMessage[];
extern u8 D_0829C9B8[];
extern s32 gFrameCounter;
extern s32 D_080DA418;
extern u8 D_080E8BE8[];
void *sendGameMessage(void *);
void sub_0801D438(void *, s32);
void playSpriteAnimation(void *, void *, s32);
void sub_08000310(void *, s32);
void sub_0801D9AC(void *, s32);
s32 getPlayerHealth(void *);
void setPlayerHealth(void *, s32);
s32 getSoundPlayer(void);
void playSound(s32, void *, s32);

struct Inner2C { u8 pad[0x1C0]; void *f1C0; };
struct S2C {
    u8 pad0[0x1BC];
    void *f1BC;
    u8 pad1[0x24];
    s32 f1E4;
    s32 f1E8;
    u8 pad2[0x6C];
    struct Inner2C *f258;
    u8 pad3[0x18];
    s32 f274;
};

void sub_0802C510(struct S2C *arg0, s32 *arg1) {
    s32 *p;
    sendGameMessage(gPlayerHealthChangedMessage);
    sub_0801D438(arg0, 7);
    playSpriteAnimation(arg0->f258->f1C0, D_0829C9B8, 0);
    sub_08000310(arg0->f1BC, 0);
    p = &arg0->f1E8;
    *p = gFrameCounter + D_080DA418;
    sub_0801D9AC(arg0, 7);
    setPlayerHealth(arg0, getPlayerHealth(arg0) - *arg1);
    arg0->f274 = 0x1E;
    arg0->f1E4 = 6;
    playSound(getSoundPlayer(), D_080E8BE8, 0x100);
}
