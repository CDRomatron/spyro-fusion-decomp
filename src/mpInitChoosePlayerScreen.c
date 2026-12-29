typedef struct {
    s32 x;
    s32 y;
} MpPoint;

typedef struct {
    u8 pad[0xC];
    s32 players[8];
} MpSession;

typedef struct {
    void *vtable;
    u8 pad4[0x3C];
    s32 spriteShapeTileCounts;
    s32 playerCount;
    s32 selectedPlayer;
    s32 playerCharacters;
    s32 unk50;
    s32 unk54;
    u8 hasMixedSlots;
} MpChoosePlayerScreen;

extern MpSession gMpSession;
extern u8 D_0300086C[];
extern u8 D_02011894[];
extern MpPoint D_0200E690;
extern u8 D_0200EA24[];
extern u8 gMpIwramLabelFont[];

extern void *mpInitMenu(void *, void *, u8);
void mpMemset(void *ptr, s32 value, s32 size);
void *mpAllocateObject(s32 size);
void *mpGetString(void *p);
void *mpInitTextLabel(void *memory, void *text, MpPoint *pos, void *font);
extern void mpAddScreenChild(u8 *screen, s32 child, u8 owned);
void *mpInitPlayerSelectSlot(void *memory, MpPoint *pos, s32 index, s32 playerCount, s32 playerCharacters, s32 *selectedPlayer, s32 unk50, s32 unk54, void *emptySlotGraphic);

static inline s32 MpSessionGetPlayer(MpSession *session, s32 index)
{
    return session->players[index];
}

/**
 * Initializes the choose-player screen for multiplayer: builds the menu, detects whether the
 * connected player slots are a mix of present and absent, shows a label for empty slots when
 * needed, and creates a player slot widget for each connected player.
 */
MpChoosePlayerScreen *mpInitChoosePlayerScreen(MpChoosePlayerScreen *screen, s32 menuEntries, s32 spriteShapeTileCounts, s32 playerCount, s32 playerCharacters)
{
    void *emptySlotGraphics[4];
    s32 hasPresent;
    s32 hasAbsent;

    mpInitMenu(screen, menuEntries, 0);
    screen->vtable = D_0300086C;
    screen->spriteShapeTileCounts = spriteShapeTileCounts;
    screen->playerCount = playerCount;
    screen->selectedPlayer = 0;
    screen->playerCharacters = playerCharacters;
    screen->unk50 = 0;
    screen->unk54 = 0x17;
    mpMemset(emptySlotGraphics, 0, 0x10);
    hasPresent = 0;
    hasAbsent = 0;
    {
        s32 i;
        for (i = 0; i < playerCount; i++) {
            if (MpSessionGetPlayer(&gMpSession, i))
                hasPresent = 1;
            else
                hasAbsent = 1;
        }
    }
    {
        u8 *mixedSlots = &screen->hasMixedSlots;
        if (hasPresent && hasAbsent) {
            s32 i;
            *mixedSlots = 1;
            for (i = 0; i < playerCount; i++) {
                if (!MpSessionGetPlayer(&gMpSession, i))
                    emptySlotGraphics[i] = D_02011894;
            }
            {
                MpPoint pos = D_0200E690;
                void *label = mpAllocateObject(0x128);
                mpAddScreenChild(screen, mpInitTextLabel(label, mpGetString(D_0200EA24), &pos, gMpIwramLabelFont), 1);
            }
        } else {
            *mixedSlots = 0;
        }
    }
    {
        s32 i;
        for (i = 0; i < playerCount; i++) {
            s32 startX = (0xF0 - (playerCount - 1) * 50) >> 1;
            MpPoint pos = {0, 0};
            pos.x = startX + i * 50;
            pos.y = 0x50;
            mpAddScreenChild(screen, mpInitPlayerSelectSlot(mpAllocateObject(0xD8), &pos, i, playerCount, screen->playerCharacters, &screen->selectedPlayer, screen->unk50, screen->unk54, emptySlotGraphics[i]), 1);
        }
    }
    return screen;
}
