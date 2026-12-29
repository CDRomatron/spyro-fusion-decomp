extern u8 gMenuVtable[];
extern u8 gInput[];
extern u8 gButtonPromptFont[];
extern u8 gObjTileAllocator[];
extern BgAffineSource gMenuMovieBgAffine;

#define REG_BG2_AFFINE ((void *)0x04000020)

void initScreen(MenuScreen *menu);
void updateInput(void *input);
void *allocateObject(s32 size);
MenuButtonList *initObjectList(void *list, s32 capacity);
void addScreenObject(void *screen, void *object, u8 owned);
void selectMenuButton(MenuScreen *menu, s32 index);
void *initMoviePlayer(void *player);
void playMovie(void *player, s32 movie);
void setFirstFreeTile(void *allocator, s32 tile);
void disableBg(s32 bg);
void setBgMode(s32 mode);
void enableBg(s32 bg);
void enableSprites(void);
void waitForVBlank(void);
void BgAffineSet(BgAffineSource *src, void *dest, s32 count);
void applyDisplayControl(void);
void *initSpriteAnimation(void *animation, s32 data);
u8 *initSprite(void *sprite, void *animation, MenuPoint *pos);
void *initTextButton(void *button, MenuPoint *stringAndMessage, MenuPoint *pos);
void appendToObjectList(MenuButtonList *list, void *object);
void *initIconButton(void *button, s32 description, MenuPoint *pos);
s32 modulo(s32 dividend, s32 divisor);
void *getLocalizedString(s32 id);
void *initTextLabel(void *label, void *text, MenuPoint *pos, void *font);

static inline void startNextColumn(MenuPoint *pos, MenuPoint *origin, s32 spacing)
{
    pos->x += spacing;
    pos->y = origin->y;
}

/**
 * Builds a menu screen from a table of entries that ends with MENU_ENTRY_END: its buttons, cursor,
 * labels, sprites and background movie. Buttons are laid out downwards from the last button origin,
 * wrapping into columns if the table asks for a grid. Selects the first button and returns the menu.
 */
MenuScreen *initMenu(MenuScreen *menu, MenuEntry *entries, s32 unused)
{
    s32 spacing;
    void *object;
    MenuEntry *entry;

    initScreen(menu);
    menu->vtable = gMenuVtable;
    menu->title = 0;
    menu->cursor = 0;
    menu->backMessage = 0;
    menu->selectedButton = 0;
    menu->buttonsPerColumn = 0;
    menu->cursorEntry = 0;
    menu->movie = 0;
    updateInput(gInput);
    menu->buttons = initObjectList(allocateObject(0x10), 0x20);
    addScreenObject(menu, menu->buttons, 1);
    {
    MenuPoint origin = {0, 0};
    MenuPoint buttonPos = origin;
    spacing = 0;
    for (entry = entries; entry->type != MENU_ENTRY_END; entry++) {
        switch (entry->type) {
        case MENU_ENTRY_BACK_MESSAGE:
            menu->backMessage = entry->value;
            break;
        case MENU_ENTRY_MOVIE: {
            BgAffineSource affine;
            menu->movie = initMoviePlayer(allocateObject(0x2D4));
            playMovie(menu->movie, entry->value);
            addScreenObject(menu, menu->movie, 1);
            /* The movie's bitmap (mode 4) covers the first 0x200 sprite tiles. */
            setFirstFreeTile(gObjTileAllocator, 0x200);
            disableBg(0);
            disableBg(1);
            disableBg(3);
            setBgMode(4);
            enableBg(2);
            enableSprites();
            affine = gMenuMovieBgAffine;
            waitForVBlank();
            BgAffineSet(&affine, REG_BG2_AFFINE, 1);
            applyDisplayControl();
            break;
        }
        case MENU_ENTRY_CURSOR:
            menu->cursorEntry = entry;
            object = initSprite(allocateObject(0x28), initSpriteAnimation(allocateObject(0x3C), entry->value), &entry->pos);
            menu->cursor = object;
            addScreenObject(menu, object, 1);
            break;
        case MENU_ENTRY_TEXT_BUTTON: {
            MenuPoint stringAndMessage = {0, 0};
            MenuButtonList *buttons;
            stringAndMessage.x = entry->value;
            stringAndMessage.y = entry->param;
            buttons = menu->buttons;
            appendToObjectList(buttons, initTextButton(allocateObject(0x134), &stringAndMessage, &buttonPos));
            buttonPos.y += spacing;
            break;
        }
        case MENU_ENTRY_ICON_BUTTON: {
            s32 description = entry->value;
            MenuButtonList *buttons = menu->buttons;
            appendToObjectList(buttons, initIconButton(allocateObject(0x13C), description, &buttonPos));
            buttonPos.y += spacing;
            if (menu->buttonsPerColumn != 0 && modulo(menu->buttons->count, menu->buttonsPerColumn) == 0)
                startNextColumn(&buttonPos, &origin, spacing);
            break;
        }
        case MENU_ENTRY_BUTTON_ORIGIN:
            buttonPos = origin = entry->pos;
            spacing = entry->param;
            break;
        case MENU_ENTRY_SPRITE: {
            u8 *sprite = initSprite(allocateObject(0x28), initSpriteAnimation(allocateObject(0x3C), entry->value), &entry->pos);
            u8 *animation = *(u8 **)(sprite + 0x20);
            u8 *vtable = *(u8 **)(animation + 0x30);
            /* Virtual call on the animation: this-adjustment at 0x30, method at 0x34. */
            ((void (*)(void *, s32))*(void **)(vtable + 0x34))(animation + *(s16 *)(vtable + 0x30), entry->param);
            addScreenObject(menu, sprite, 1);
            break;
        }
        case MENU_ENTRY_LABEL: {
            MenuPoint start = {0, 0};
            MenuPoint pos;
            start.y = entry->param;
            pos = start;
            object = initTextLabel(allocateObject(0x128), getLocalizedString(entry->value), &pos, gButtonPromptFont);
            addScreenObject(menu, object, 1);
            break;
        }
        case MENU_ENTRY_TITLE: {
            MenuPoint start = {0, 0};
            MenuPoint pos;
            start.y = entry->param;
            pos = start;
            object = initTextLabel(allocateObject(0x128), getLocalizedString(entry->value), &pos, gButtonPromptFont);
            menu->title = object;
            addScreenObject(menu, object, 1);
            break;
        }
        case MENU_ENTRY_BUTTON_GRID:
            spacing = entry->value;
            menu->buttonsPerColumn = entry->param;
            break;
        case MENU_ENTRY_END:
            break;
        }
    }
    }
    if (menu->buttons->count != 0)
        selectMenuButton(menu, menu->selectedButton);
    return menu;
}
