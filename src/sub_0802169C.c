typedef struct { s32 a, b, c, d; } E16;
struct O { u8 pad[0x44]; u8 x44[0x18]; s32 x5C; E16 *x60; u8 pad2[0xC]; s32 x70; s32 x74; };
extern E16 D_0805E374[];
extern u8 gScriptController[];
extern u8 D_080E8990[];
extern u8 D_080E8984[];
extern void sub_08005DD0(void *, s32);
extern void setScriptState(void *, s32);
extern void setInterpPosition(void *, E16 *);
extern s32 sub_080091D0(s32, s32, s32);
extern s32 getGameProgress(s32);
extern s32 getCurrentWorld(s32);
extern void sub_08014CA8(s32, s32);
extern s32 getSoundPlayer(void);
extern void playSound(s32, s32, s32);

void sub_0802169C(struct O *o, s32 n) {
    s32 r4;
    sub_08005DD0(o, n);
    switch (n) {
    case 1:
        o->x70 = 30;
        break;
    case 2:
        o->x60 = D_0805E374;
        sub_080091D0(o->x5C, 2, 0x4B0);
        setScriptState(gScriptController, 4);
        break;
    case 4:
        setInterpPosition(o->x44, &o->x60[o->x74]);
        break;
    case 5:
        o->x70 = 180;
        r4 = getGameProgress(180);
        sub_08014CA8(r4, getCurrentWorld(getGameProgress(r4)));
        playSound(getSoundPlayer(), (s32)&D_080E8990, 0x100);
        break;
    case 6:
        o->x70 = 180;
        playSound(getSoundPlayer(), (s32)&D_080E8984, 0x100);
        break;
    case 7:
        break;
    }
}
