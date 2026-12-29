extern void *getMpLinkLocalPlayerId(void);
extern void *mpGetPlayerCount(void);
extern void *mpAllocateObject(s32);
extern void *initMpKingOfTheHillMinigame(void *, void *, void *);
extern void *initSheepShuffleMinigame(void *, void *, void *);
extern void *initTagMinigame(void *, void *, void *);
extern void *initKeepAwayMinigame(void *, void *, void *);
extern void *initCaptureTheFlagMinigame(void *, void *, void *);
extern void *initRandomBonusMinigame(void *, void *, void *);

void *mpCreateMinigame(void *a, s32 kind) {
    void *x = getMpLinkLocalPlayerId();
    void *y = mpGetPlayerCount();
    switch (kind) {
    case 2: return initMpKingOfTheHillMinigame(mpAllocateObject(0x118), x, y);
    case 3: return initSheepShuffleMinigame(mpAllocateObject(0x124), x, y);
    case 4: return initTagMinigame(mpAllocateObject(0x108), x, y);
    case 5: return initKeepAwayMinigame(mpAllocateObject(0x10C), x, y);
    case 6: return initCaptureTheFlagMinigame(mpAllocateObject(0x128), x, y);
    case 7: return initRandomBonusMinigame(mpAllocateObject(0x110), x, y);
    }
    return 0;
}
