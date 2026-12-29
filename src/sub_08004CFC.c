void updateLevelObject(void);
typedef struct { u8 pad[0x15C]; u8 flags; } Obj;
void sub_08004CFC(Obj *o) {
    s32 m = 0x11;
    volatile u8 *p;
    u8 v;
    updateLevelObject();
    p = &o->flags;
    v = *p;
    o->flags = -m & v;
}

extern void playSound(s32, s32, s32);
extern s32 getSoundPlayer(void);
extern void setSpriteAnimationMode(s32, s32);
extern void sub_08004AB8(void *, u8);
extern void sendGameMessage(s32 *);
void sub_08004CB0(void *o) {
    s32 sp[3];
    playSound(getSoundPlayer(), 0x080E8894, 0x100);
    setSpriteAnimationMode(*(s32 *)((u8 *)o + 0x1C0), 0);
    sub_08004AB8(o, 1);
    sp[0] = 9;
    sp[1] = 4;
    sp[2] = *(s32 *)((u8 *)o + 0x1E0);
    sendGameMessage(sp);
}
