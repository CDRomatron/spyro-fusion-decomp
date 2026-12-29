typedef struct { s32 x, y; } Pair;
extern void startTimedScreen(void);
extern void disableBg(s32);
extern void enableBg(s32);
extern void setBgMode(s32);
extern void enableSprites(void);
extern void applyDisplayControl(void);
extern void resetPaletteCache(s32);
extern void setFirstFreeTile(s32, s32);
extern void sub_0800B124(s32, s32);
extern s32 sub_0800B164(void);
extern s32 allocateObject(s32);
extern void initMoviePlayback(s32, s32, s32, s32);
extern void sub_0800B008(s32, s32, s32, s32);
extern s32 sub_08034BFC(void);
extern s32 initSpriteAnimation(s32, s32);
extern void *initSprite(s32, s32, s32 *);
extern void addScreenObject(u8 *, s32, u8);
extern Pair D_0805F080, D_0805F088, D_0805F090;

/*
 * Initializes a timed screen: configures display/BG/palettes/tiles, loads the
 * screen's background resource, then creates and adds four sprites (including
 * the gem icon) at fixed positions. The last sprite has its flip flag set.
 */
void initTimedSpriteScreen(void *screen)
{
    s32 pos[8];
    Pair posVal;
    s32 oldResource;
    s32 resource;
    s32 alloc;
    void *sprite1;
    void *sprite2;
    void *sprite3;
    void *sprite4;

    startTimedScreen();
    disableBg(0);
    disableBg(1);
    enableBg(2);
    disableBg(3);
    setBgMode(4);
    enableSprites();
    applyDisplayControl();
    resetPaletteCache(0x02009644);
    resetPaletteCache(0x020094B0);
    setFirstFreeTile(0x0200A810, 0x200);
    oldResource = *(s32 *)((u8 *)screen + 0x48);
    if (oldResource != 0)
    {
        sub_0800B124(oldResource, 3);
        *(s32 *)((u8 *)screen + 0x48) = 0;
    }
    allocateObject((s32)((u8)0xAF) << 2);
    resource = sub_0800B164();
    *(s32 *)((u8 *)screen + 0x48) = resource;
    initMoviePlayback(resource, **(s32 **)((u8 *)screen + 0x44), 0x0600A000, 0xF0);
    alloc = *(s32 *)((u8 *)screen + 0x48);
    sub_0800B008(alloc, sub_08034BFC(), 0x06000000, 0xF0);

    posVal = D_0805F080;
    pos[0] = posVal.x;
    pos[1] = posVal.y;
    alloc = allocateObject(0x28);
    sprite1 = initSprite(alloc, initSpriteAnimation(allocateObject(0x3C), (s32)0x0829D9E0), pos + 0);
    *(void **)((u8 *)screen + 0x34) = sprite1;
    addScreenObject(screen, sprite1, 1);

    *(Pair *)(pos + 2) = (Pair){0, 0};
    alloc = allocateObject(0x28);
    sprite2 = initSprite(alloc, initSpriteAnimation(allocateObject(0x3C), (s32)0x082D0BF8), pos + 2);
    addScreenObject(screen, sprite2, 1);

    posVal = D_0805F088;
    pos[4] = posVal.x;
    pos[5] = posVal.y;
    alloc = allocateObject(0x28);
    sprite3 = initSprite(alloc, initSpriteAnimation(allocateObject(0x3C), (s32)0x082D1AE4), pos + 4);
    addScreenObject(screen, sprite3, 1);

    posVal = D_0805F090;
    pos[6] = posVal.x;
    pos[7] = posVal.y;
    alloc = allocateObject(0x28);
    sprite4 = initSprite(alloc, initSpriteAnimation(allocateObject(0x3C), (s32)0x082BBA18), pos + 6);
    {
        void *o = *(void **)((u8 *)sprite4 + 0x20);
        s32 *vt = *(s32 **)((u8 *)o + 0x30);
        ((void (*)(void *, s32))(*(u32 *)((u8 *)vt + 0x1C)))((u8 *)o + *(s16 *)((u8 *)vt + 0x18), 1);
    }
    addScreenObject(screen, sprite4, 1);
}
