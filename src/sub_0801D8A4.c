extern u8 D_0805DB5C[];
extern u8 D_0805DC1C[];
void sendGameMessage(void *);
void getGameProgress(void);
s32 isCurrentLevelType0(void);
s32 sub_08036540(void);
void sub_0801D8A4(u8 *o) {
    if (*(u8 *)(*(u8 **)(o + 0x1C0)) != 0) {
        getGameProgress();
        if (((u8)isCurrentLevelType0() != 0) || ((u8)sub_08036540() != 0)) {
            sendGameMessage((void *)&D_0805DB5C);
        } else {
            sendGameMessage((void *)&D_0805DC1C);
        }
    }
}

typedef struct { u8 pad[0x1C0]; s32 h; } Inner;
typedef struct { u8 pad[0x25C]; Inner *c; } Outer;
extern u8 D_0829E5E0[];
void playSpriteAnimation(s32, s32, s32);
void sub_0801D5FC(void *);
void sub_0801E1EC(Outer *o) {
    if (o->c) playSpriteAnimation(o->c->h, (s32)&D_0829E5E0, 0);
    sub_0801D5FC(o);
}
