typedef struct S {
    u8 pad0[0x34]; void *f34; void *f38; u8 pad3C[0xC]; s32 f48; s32 f4C;
} S;
extern s32 gCamera;
extern s32 gObjPaletteCache;
extern s32 gBgPaletteCache;
extern s32 gObjTileAllocator;
void sub_08016B0C(void);
void sub_08012114(void);
void startTimedScreen(void *, s32);
void disableBg(s32);
void enableSprites(void);
void setBgMode(s32);
void resetPaletteCache(s32);
void sub_08025370(void *);
void loadPaletteRangeToCache(s32, s32, s32, s32);
void sub_0802949C(void);
void sub_0802F39C(s32);
void sub_080310F8(void);
void sub_08011260(s32);
void sub_080120D0(void);
s32 getObjectsOfType(s32);
s32 getObjectListItem(s32, s32);
s32 allocateObject(s32);
void *sub_0800715C(s32, s32);
void startLevelGateLightBlink(s32);
void setCameraPosition(s32, s32, s32);
void sub_08024C30(s32);
void sub_0803113C(void);
void sub_0801206C(void);
void applyDisplayControl(void);
void setFirstFreeTile(s32, s32);

/**
 * Initializes the level gate screen: sets up display/palettes, spawns the gate object, positions the
 * camera, and starts the gate light blink when enabled.
 */
void initLevelGateScreen(S *screen, s32 duration) {
    sub_08016B0C();
    sub_08012114();
    startTimedScreen(screen, duration);
    disableBg(0);
    disableBg(1);
    disableBg(2);
    disableBg(3);
    enableSprites();
    setBgMode(0);
    resetPaletteCache((s32)&gBgPaletteCache);
    resetPaletteCache((s32)&gObjPaletteCache);
    sub_08025370(screen->f38);
    loadPaletteRangeToCache((s32)&gBgPaletteCache, *(s32 *)screen->f38, 0, 0x10);
    sub_0802949C();
    sub_0802F39C(*(s32 *)((u8 *)screen->f38 + 0x14));
    sub_080310F8();
    sub_08011260(*(s32 *)((u8 *)screen->f38 + 0x18));
    sub_080120D0();
    screen->f4C = getObjectListItem(getObjectsOfType(9), 0);
    screen->f34 = sub_0800715C(allocateObject(0x44), screen->f4C);
    if (screen->f48 != -1)
        startLevelGateLightBlink(screen->f4C);
    setCameraPosition(gCamera, *(s32 *)((u8 *)screen->f34 + 4), *(s32 *)((u8 *)screen->f34 + 8));
    sub_08024C30(gCamera);
    sub_0803113C();
    sub_0801206C();
    applyDisplayControl();
    setFirstFreeTile((s32)&gObjTileAllocator, 0);
}
