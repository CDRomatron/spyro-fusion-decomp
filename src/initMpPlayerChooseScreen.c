typedef struct { s32 x, y; } Vec;
typedef struct { u8 pad[0xC]; s32 arr[8]; } Tab;

typedef struct {
    void *vt;
    u8 pad4[0x3C];
    s32 f40;
    s32 count;
    s32 f48;
    s32 f4C;
    s32 f50;
    s32 f54;
    u8 f58;
} Obj;

extern Tab gMpMatchState;
extern u8 D_0300095C[];
extern u8 D_02010FA0[];
extern Vec D_0200E558;
extern u8 D_0200FA1C[];
extern u8 gMpLabelFont[];

extern void *initMpMenu(void *, void *, u8);
void sub_08F78C3C(void *p, s32 v, s32 n);
void *allocateMpObject(s32 size);
void *getMpString(void *p);
void *initMpTextLabel(void *m, void *a, Vec *v, void *b);
extern void addMpScreenObject(u8 *, s32, u8);
void *initMpChoosePlayerSlot(void *m, Vec *pos, s32 i, s32 n, s32 a, s32 *b, s32 c, s32 d, void *e);

static inline s32 TabGet(Tab *t, s32 i) { return t->arr[i]; }

/**
 * Initializes the multiplayer choose-player screen: sets up the menu, marks
 * empty slots, shows a join prompt when the lobby is mixed, and creates a
 * selectable slot widget for each player.
 */
Obj *initMpPlayerChooseScreen(Obj *screen, s32 menuEntries, s32 menuData, s32 playerCount, s32 playerStates) {
    void *emptySlotIcons[4];
    s32 hasActivePlayer, hasEmptySlot;

    initMpMenu(screen, menuEntries, 0);
    screen->vt = D_0300095C;
    screen->f40 = menuData;
    screen->count = playerCount;
    screen->f48 = 0;
    screen->f4C = playerStates;
    screen->f50 = 0;
    screen->f54 = 0x17;
    sub_08F78C3C(emptySlotIcons, 0, 0x10);
    hasActivePlayer = 0;
    hasEmptySlot = 0;
    {
        s32 i;
        for (i = 0; i < playerCount; i++) {
            if (TabGet(&gMpMatchState, i))
                hasActivePlayer = 1;
            else
                hasEmptySlot = 1;
        }
    }
    {
        u8 *showJoinPrompt = &screen->f58;
        if (hasActivePlayer && hasEmptySlot) {
            s32 i;
            *showJoinPrompt = 1;
            for (i = 0; i < playerCount; i++) {
                if (!TabGet(&gMpMatchState, i))
                    emptySlotIcons[i] = D_02010FA0;
            }
            {
                Vec labelPos = D_0200E558;
                void *labelObj = allocateMpObject(0x128);
                addMpScreenObject(screen, initMpTextLabel(labelObj, getMpString(D_0200FA1C), &labelPos, gMpLabelFont), 1);
            }
        } else {
            *showJoinPrompt = 0;
        }
    }
    {
        s32 i;
        for (i = 0; i < playerCount; i++) {
            s32 x = (0xF0 - (playerCount - 1) * 50) >> 1;
            Vec slotPos = {0, 0};
            slotPos.x = x + i * 50;
            slotPos.y = 0x50;
            addMpScreenObject(screen, initMpChoosePlayerSlot(allocateMpObject(0xD8), &slotPos, i, playerCount, screen->f4C, &screen->f48, screen->f50, screen->f54, emptySlotIcons[i]), 1);
        }
    }
    return screen;
}
