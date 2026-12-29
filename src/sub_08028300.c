void sub_0800C568(void *, s32);
void *allocateObject(s32);
void *initSpriteAnimation(void *, void *);
u8 *initSprite(void *, void *, void *);
extern void addScreenObject(u8 *, s32, u8);
s32 getGameProgress(void);
s32 getGemCount(s32);
void intToString(s32, void *, s32);
extern u8 gMysteryGameGemsAnimation[];
extern u8 D_0805F0AC[];

static inline void SetFlag(u8 *t, u8 v) { t[0x24] = v; }
static inline void SetByte(u8 *b, u8 v) { *b = v; }

u8 *sub_08028300(u8 *o, u8 *p) {
    void *a;
    u8 *t;
    sub_0800C568(o, 0x3C);
    *(void **)o = (void *)0x02004D40;
    SetByte(o + 0x38, 0);
    *(u8 **)(o + 0x44) = p;
    *(s32 *)(o + 0x48) = 0;
    *(s32 *)(o + 0x4C) = 0;
    *(s32 *)(o + 0x50) = 0;
    a = allocateObject(0x28);
    t = initSprite(a, initSpriteAnimation(allocateObject(0x3C), gMysteryGameGemsAnimation), D_0805F0AC);
    *(u8 **)(o + 0x4C) = t;
    if (*(s32 *)(*(u8 **)(o + 0x44) + 4) == 0)
        SetFlag(t, 1);
    addScreenObject(o, *(u8 **)(o + 0x4C), 1);
    intToString(getGemCount(getGameProgress()), o + 0x39, 10);
    return o;
}
