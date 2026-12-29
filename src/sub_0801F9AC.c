extern u8 D_082D1CC4[];
void applyObjectStateById(void *, s32, s32);
void sub_0801D9AC(void *, s32);
void getGameProgress(void);
s32 getCurrentWorld(void);
void playSpriteAnimation(s32, s32, s32);
void sub_0801D438(void *, s32);
void sub_0801F9AC(u8 *o) {
    applyObjectStateById(o, 1, 0);
    *(s32 *)(o + 0x1E4) = 9;
    if (o[0x279] != 0 && (getGameProgress(), getCurrentWorld() == 2)) {
        playSpriteAnimation(*(s32 *)(o + 0x1C0), (s32)&D_082D1CC4, 0);
    } else {
        sub_0801D438(o, 0xA);
    }
    sub_0801D9AC(o, 0xA);
}

void sendGameMessage(void *);
s32 sub_08014A88(void);
s32 getCardCollection(void);
u8 hasCard(s32, s32);
void addCard(s32, s32);
void awardLevelCard(void) {
    s32 a;
    u32 f;
    s32 args[3];
    getGameProgress();
    a = sub_08014A88();
    getGameProgress();
    f = ((u32)((0 - (u8)hasCard(getCardCollection(), a)) | (u8)0)) >> 31;
    if (f == 0) {
        getGameProgress();
        addCard(getCardCollection(), a);
        args[0] = f;
        args[1] = 0x16;
        args[2] = a;
        sendGameMessage(args);
    }
}

typedef struct { u8 pad[0x1C0]; s32 h; } Inner;
typedef struct { u8 pad[0x25C]; Inner *c; } Outer;
extern u8 D_0829E5E0[];
void sub_0801D5FC(void *);
void sub_0801E1EC(Outer *o) {
    if (o->c) playSpriteAnimation(o->c->h, (s32)&D_0829E5E0, 0);
    sub_0801D5FC(o);
}

extern u8 D_0805DB5C[];
extern u8 D_0805DC1C[];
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
