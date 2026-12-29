extern void initMenu(void);
extern void getGameProgress(void);
extern void getCardCollection(void);
extern s32 sub_08007440(void);
extern s32 getMenuButtons(void *);
extern void sub_080198BC(void *, s32);
extern void *allocateObject(s32);
extern void *initSpriteAnimation(void *, void *);
extern s32 initSprite(void *, s32, void *);
extern void addScreenObject(void *, s32, u8);

void *sub_08028E78(s32 o, s32 arg1) {
    s32 v;
    s32 r4;
    void *p, *p2;

    initMenu();
    *(u32 *)(o + 0) = 0x02004EF8;
    getGameProgress();
    getCardCollection();
    if ((sub_08007440() << 24) == 0) {
        p = (void *)getMenuButtons(o);
        p2 = *(void **)((u8 *)p + 4);
        sub_080198BC(*(void **)((u8 *)p2 + 4), (s32)0x0805DCF4);
    }
    r4 = (s32)allocateObject(0x28);
    v = initSprite((void *)r4,
                     (s32)initSpriteAnimation(allocateObject(0x3C), (void *)0x08262DA0),
                     (void *)0x0805F108);
    *(u32 *)(o + 0x38) = v;
    addScreenObject(o, v, 1);
    *(u32 *)(o + 0x3C) = 0;
    return o;
}
