void *allocateObject(s32);
void *getLocalizedString(void *);
void *initTextLabel(void *, void *, void *, void *);
void sub_0802D198(void *, void *);
void *initSpriteAnimation(void *, void *);
void *initSprite(void *, void *, void *);
void sub_0802D15C(void *, void *);

typedef struct { void *name; s32 x4; s32 idx; } LevelEnt;
extern LevelEnt gTradingCards[];
extern void *gCardCategoryAnimations[];
extern u8 D_080D26B4[];
extern u8 D_0803CB3C[];
extern u8 D_0803CB44[];
extern u8 D_0803CB38[];
extern u8 D_0803CB4C[];
extern u8 gButtonPromptFont[];
extern u8 D_02006940[];

typedef struct { u8 pad[0x38]; void *a; void *b; void *c; } Obj;

void sub_08008948(Obj *o, s32 lvl) {
    o->a = initTextLabel(allocateObject(0x128), getLocalizedString(D_080D26B4), D_0803CB3C, gButtonPromptFont);
    o->b = initTextLabel(allocateObject(0x128), getLocalizedString(gTradingCards[lvl].name), D_0803CB44, gButtonPromptFont);
    sub_0802D198(o->b, D_0803CB38);
    o->c = initSprite(allocateObject(0x28), initSpriteAnimation(allocateObject(0x3C), gCardCategoryAnimations[gTradingCards[lvl].idx]), D_0803CB4C);
    sub_0802D15C(o->a, D_02006940);
}
