#define FIXED_BUTTON_COUNT 3
#define HIDDEN_TYPE_COUNT 6
#define BUTTON_SPACING 0x20
#define LEVEL_BUTTONS_GAP 0x23

extern const MenuPos gLevelSelectOrigin;
extern const s32 gLevelSelectHiddenTypes[HIDDEN_TYPE_COUNT];
extern const IconButtonDef gLevelSelectLevelButtons[WORLD_COUNT][32];
extern const IconButtonDef gLevelSelectFixedButtons[FIXED_BUTTON_COUNT];
extern const WorldInfo gWorlds[WORLD_COUNT];
extern const s32 gWorldLevelCounts[WORLD_COUNT];
extern u8 gStringTable[];

s32 modulo(s32, s32);
void *getGameProgress(void);
s32 getCurrentWorld(void *);
MenuObjectList *getMenuButtons(MenuObject *);
void *allocateObject(s32);
void *initIconButton(void *, const IconButtonDef *, MenuPos *);
void appendToObjectList(MenuObjectList *, void *);
u8 isLevelUnlocked(void *, s32, s32);
u8 hasCompleteCollection(void *);
u8 **getLevelInCurrentWorld(void *, s32);
s32 getLastMenuSelection(void *);

static inline MenuObject *getListItem(MenuObjectList *list, s32 index)
{
    return list->items[index];
}

/**
 * Fills the level select menu with its buttons: three fixed ones, then one for each level of the
 * current world, leaving out hidden level types. Buttons are laid out in columns, and those of
 * locked levels are disabled unless the collection is complete. Finally selects the button that
 * was selected last time, or the last button if that one no longer exists.
 */
void buildLevelSelectButtons(MenuObject *menu)
{
    MenuPos pos = gLevelSelectOrigin;
    s32 world = getCurrentWorld(getGameProgress());

    {
        s32 i;
        for (i = 0; i < FIXED_BUTTON_COUNT; i++) {
            appendToObjectList(getMenuButtons(menu), initIconButton(allocateObject(ICON_BUTTON_SIZE), &gLevelSelectFixedButtons[i], &pos));
            pos.y += BUTTON_SPACING;
            if (menu->buttonsPerColumn != 0 && modulo(getMenuButtons(menu)->count, menu->buttonsPerColumn) == 0) {
                pos.x += BUTTON_SPACING;
                pos.y = gLevelSelectOrigin.y;
            }
        }
    }
    pos.x += LEVEL_BUTTONS_GAP;
    {
        s32 hiddenTypeCount = HIDDEN_TYPE_COUNT;
        s32 level;
        for (level = 0; level < gWorldLevelCounts[world] && *getLevelInCurrentWorld(getGameProgress(), level) != gStringTable; level++) {
            s32 hidden = FALSE;
            s32 i;

            for (i = 0; i < hiddenTypeCount; i++) {
                if (gWorlds[world].levels[level].type == gLevelSelectHiddenTypes[i]) {
                    hidden = TRUE;
                    break;
                }
            }
            /* This one level is hidden whatever its type. */
            if (level == 6 && world == WORLD_TECH_PARK)
                hidden = TRUE;
            if (!hidden) {
                appendToObjectList(getMenuButtons(menu), initIconButton(allocateObject(ICON_BUTTON_SIZE), &gLevelSelectLevelButtons[world][level], &pos));
                pos.y += BUTTON_SPACING;
                if (menu->buttonsPerColumn != 0 && modulo(getMenuButtons(menu)->count, menu->buttonsPerColumn) == 0) {
                    pos.x += BUTTON_SPACING;
                    pos.y = gLevelSelectOrigin.y;
                }
                if (!isLevelUnlocked(getGameProgress(), world, level) && !hasCompleteCollection(getGameProgress())) {
                    MenuObject *button = getListItem(getMenuButtons(menu), getMenuButtons(menu)->count - 1);
                    button->vt->select.fn((u8 *)button + button->vt->select.delta, FALSE);
                }
            }
        }
    }
    {
        s32 selection = getLastMenuSelection(getGameProgress());
        if (selection < getMenuButtons(menu)->count) {
            menu->vt->select.fn((u8 *)menu + menu->vt->select.delta, selection);
        } else {
            MenuMethod *select = &menu->vt->select;
            select->fn((u8 *)menu + select->delta, getMenuButtons(menu)->count - 1);
        }
    }
}
