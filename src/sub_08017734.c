typedef struct { u8 b; } __attribute__((packed)) Byte1;
typedef struct {
    void *vt;
    u8 pad4[0x1BC];
    void *f1C0;
    u8 pad1C4[0x18];
    s32 f1DC;
    s32 f1E0;
    s32 f1E4;
} O17734;
extern u8 D_02003248[];
void initSpriteLevelObject(void *, s32, s32, u8, Byte1);
void setSpriteAnimationMode(void *, s32);
u8 *getGameProgress(void);
s32 getCurrentWorld(u8 *);
s32 getCurrentLevelIndex(void *);
s32 sub_08014BE8(u8 *, s32, s32, u8);

O17734 *sub_08017734(O17734 *o, s32 a1, s32 a2, s8 a3, Byte1 a4) {
    u8 b3 = (u8)a3;
    u8 b4 = a4.b;
    initSpriteLevelObject(o, a1, a2, b3, (Byte1){b4});
    o->vt = D_02003248;
    o->f1DC = 0;
    o->f1E0 = 0;
    setSpriteAnimationMode(o->f1C0, 2);
    o->f1E4 = sub_08014BE8(getGameProgress(), getCurrentWorld(getGameProgress()), getCurrentLevelIndex(getGameProgress()), 0) - 1;
    return o;
}
