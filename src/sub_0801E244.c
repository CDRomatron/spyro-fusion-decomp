typedef struct { u8 pad[0x1C0]; s32 h; } Inner;
typedef struct { u8 pad[0x25C]; Inner *c; } Outer;
extern u8 D_0829E598[];
extern u8 D_080E8AA4[];
void playSpriteAnimation(s32, s32, s32);
void sub_0801D674(void *);
s32 getSoundPlayer(void);
void playSound(s32, s32, s32);
void sub_0801E244(Outer *o) {
    if (o->c) playSpriteAnimation(o->c->h, (s32)&D_0829E598, 0);
    sub_0801D674(o);
    playSound(getSoundPlayer(), (s32)&D_080E8AA4, 0x100);
}
