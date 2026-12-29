typedef struct { s32 x0, x4; } Pair;
typedef struct { s32 a, b, c; } Ent12;
extern Pair D_0805F128, D_0805F130, D_0805F138, D_0805F140, D_0805F148, D_0805F150;
extern Pair D_0805F158, D_0805F160, D_0805F168, D_0805F170, D_0805F178, D_0805F180;
extern s32 gCardCategoryAnimations[];
extern Ent12 gTradingCards[];
extern u8 gBgPaletteCache, gObjPaletteCache, gObjTileAllocator;
void startTimedScreen(void);
void disableBg(s32); void enableBg(s32); void setBgMode(s32);
void enableSprites(void); void applyDisplayControl(void);
void resetPaletteCache(s32); void setFirstFreeTile(s32, s32);
s32 allocateObject(s32);
s32 initSpriteAnimation(s32, s32);
s32 initSprite(s32, s32, s32 *);
extern void addScreenObject(u8 *, s32, u8);
void setSpriteAnimationMode(s32, s32);
s32 getRandomNumber(void);
static inline s32 Indexed(s32 *tab, Ent12 *base, s32 idx) { s32 off = idx * 12; s32 b = (s32)&base->c; return tab[*(s32 *)(off + b)]; }
void sub_0802A46C(u8 *o) {
    s32 sp[24];
    startTimedScreen();
    disableBg(0); disableBg(1); enableBg(2); disableBg(3);
    setBgMode(4); enableSprites(); applyDisplayControl();
    resetPaletteCache((s32)&gBgPaletteCache); resetPaletteCache((s32)&gObjPaletteCache);
    setFirstFreeTile((s32)&gObjTileAllocator, 0x200);
#define BLOCK(N, TAB, FLD, IDX) do { \
    s32 x4 = TAB.x4; \
    s32 bb; \
    sp[(N)*2] = TAB.x0; sp[(N)*2+1] = x4; \
    bb = initSprite(allocateObject(0x28), initSpriteAnimation(allocateObject(0x3C), IDX), &sp[(N)*2]); \
    *(s32 *)(o + FLD) = bb; addScreenObject(o, bb, 1); \
} while (0)
    BLOCK(0, D_0805F128, 0x64, 0x082D0B50);
    BLOCK(1, D_0805F130, 0x38, Indexed(gCardCategoryAnimations, gTradingCards, *(s32 *)(o+0x68)));
    BLOCK(2, D_0805F138, 0x5C, 0x082D0B20);
    BLOCK(3, D_0805F140, 0x3C, 0x082E63FC);
    BLOCK(4, D_0805F148, 0x60, 0x082D0B38);
    BLOCK(5, D_0805F150, 0x40, 0x082E63FC);
    BLOCK(6, D_0805F158, 0x58, 0x082D0B08);
    BLOCK(7, D_0805F160, 0x44, 0x082E63FC);
    BLOCK(8, D_0805F168, 0x4C, 0x082D0B98);
    BLOCK(9, D_0805F170, 0x48, 0x082D0AD8);
    BLOCK(10, D_0805F178, 0x54, 0x082D0B68);
    {
        s32 p = *(s32 *)(o + 0x54);
        p = *(s32 *)(p + 0x20);
        p = *(s32 *)(p + 8);
        *(s32 *)(o + 0x70) = *(u8 *)(p + 0x15);
    }
    BLOCK(11, D_0805F180, 0x50, 0x082D0B80);
    setSpriteAnimationMode(*(s32 *)(*(s32 *)(o + 0x50) + 0x20), 2);
    *(s32 *)(o + 0x78) = getRandomNumber() % 0x10000;
    *(s32 *)(*(s32 *)(o + 0x48) + 0x1C) = *(s32 *)(o + 0x78);
}
