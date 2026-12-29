typedef struct { s32 x, y; } Vec2i;
typedef struct { s32 name; u8 *sub; s32 pad; } Ent;
extern u8 D_080D8098[], D_02004B48[], gStringTable[], D_0805E57C[], gButtonPromptFont[];
extern u8 D_0805E56C[], D_0805E574[], D_0805E584[], D_0805E594[], D_0805E5A4[];
extern Ent gWorlds[];
extern Vec2i D_0805E564;
extern void initMenu(void *, void *);
extern void *allocateObject(s32);
extern s32 getLocalizedString(s32);
extern s32 initTextLabel(void *, s32, void *, void *);
extern void *getGameProgress(void);
extern s32 getCurrentWorld(void *);
extern s32 getCurrentLevelIndex(void *);
extern void addScreenObject(u8 *, s32, u8);
extern s32 getMenuButtons(u8 *);
extern s32 initIconButton(void *, void *, Vec2i *);
extern void appendToObjectList(s32, s32);
extern void selectMenuButton(u8 *, s32);

/**
 * Builds the current-level menu screen with world/level title labels and
 * three icon buttons, then selects the first button.
 */
void *initCurrentLevelMenuScreen(u8 *screen) {
    s32 worldIndex;
    s32 levelIndex;
    Vec2i buttonPos;
    initMenu(screen, D_080D8098);
    *(u8 **)screen = D_02004B48;
    *(s32 *)(screen + 0x38) = initTextLabel(allocateObject(0x128), getLocalizedString((s32)gStringTable), D_0805E57C, gButtonPromptFont);
    worldIndex = getCurrentWorld(getGameProgress());
    levelIndex = getCurrentLevelIndex(getGameProgress());
    addScreenObject(screen, initTextLabel(allocateObject(0x128), getLocalizedString(gWorlds[worldIndex].name), D_0805E56C, gButtonPromptFont), 1);
    addScreenObject(screen, initTextLabel(allocateObject(0x128), getLocalizedString(*(s32 *)(gWorlds[worldIndex].sub + levelIndex * 36)), D_0805E574, gButtonPromptFont), 1);
    addScreenObject(screen, *(s32 *)(screen + 0x38), 1);
    *(s32 *)(screen + 0x2C) = 1;
    buttonPos = D_0805E564;
    appendToObjectList(getMenuButtons(screen), initIconButton(allocateObject(0x13C), D_0805E584, &buttonPos));
    buttonPos.x += 0x3F;
    appendToObjectList(getMenuButtons(screen), initIconButton(allocateObject(0x13C), D_0805E594, &buttonPos));
    buttonPos.x += 0x3F;
    appendToObjectList(getMenuButtons(screen), initIconButton(allocateObject(0x13C), D_0805E5A4, &buttonPos));
    selectMenuButton(screen, 0);
    return screen;
}
