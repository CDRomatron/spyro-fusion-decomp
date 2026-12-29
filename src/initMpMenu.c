/* Virtual method that takes the entry's param; what it sets on the animation is not known yet. */
typedef struct {
    u8 unk0[0x30];
    s16 thisOffset;             /* added to the object pointer for the call */
    s16 unk32;
    void (*setParam)(void *animation, s32 param);
} MpAnimationVtable;

typedef struct {
    u8 unk0[0x2C];
    MpAnimationVtable *vtable;
} MpAnimation;

typedef struct {
    u8 unk0[0x20];
    MpAnimation *animation;
} MpSprite;

extern u8 gMpMenuVtable[];
extern u8 gMpLabelFont[];

void initMpScreen(void *screen);
void *allocateMpObject(s32 size);
void *initMpObjectList(void *list, s32 capacity);
extern void addMpScreenObject(u8 *screen, s32 object, u8 owned);
void selectMpMenuButton(void *menu, s32 index);
void *initMpSpriteAnimation(void *animation, s32 data);
void *initMpSprite(void *sprite, void *animation, MenuPoint *pos);
void *initMpTextButton(void *button, MenuPoint *stringAndMessage, MenuPoint *pos);
void appendToMpObjectList(void *list, void *object);
void setMpLabelHidden(void *label, s32 hidden);
void *getMpString(s32 string);
void *initMpTextLabel(void *label, void *text, MenuPoint *pos, void *font);
void *initMpBackground(void *background, s32 definition);
void letterboxMpBackground(void *background, s32 height);
/* Calls method(object, param) through a register. */
void sub_08F6D45C(void *object, s32 param, void (*method)(void *, s32));

/**
 * Builds a menu of the link multiplayer program from a table of entries that ends with
 * MP_MENU_ENTRY_END: its text buttons, cursor, labels, sprites and background. Buttons are laid out
 * downwards from the last button origin. Entries marked host only stay hidden unless isHost is set.
 * Selects the first button and returns the menu.
 */
void *initMpMenu(MpMenu *menu, MenuEntry *entries, u8 isHost)
{
    MenuPoint stringAndMessage;
    MenuPoint buttonPos;
    s32 spacing;
    MenuEntry *entry;

    initMpScreen(menu);
    menu->vtable = gMpMenuVtable;
    menu->background = 0;
    menu->title = 0;
    menu->cursor = 0;
    menu->backMessage = 0;
    menu->selectedButton = 0;
    menu->unk30 = -1;
    menu->unk34 = 0;
    menu->isHost = isHost;
    menu->buttons = initMpObjectList(allocateMpObject(0x10), 0x20);
    addMpScreenObject(menu, menu->buttons, 1);
    buttonPos = (MenuPoint){0, 0};
    spacing = 0;
    for (entry = entries; entry->type != MP_MENU_ENTRY_END; entry++) {
        switch (entry->type) {
        case MP_MENU_ENTRY_BACK_MESSAGE:
            menu->backMessage = entry->value;
            break;
        case MP_MENU_ENTRY_CURSOR:
            menu->cursorEntry = entry;
            {
                void *sprite = allocateMpObject(0x28);
                menu->cursor = initMpSprite(sprite, initMpSpriteAnimation(allocateMpObject(0x38), entry->value), &entry->pos);
            }
            addMpScreenObject(menu, menu->cursor, 1);
            break;
        case MP_MENU_ENTRY_TEXT_BUTTON: {
            void *buttons;
            void *button;
            s32 hidden;
            stringAndMessage = (MenuPoint){0, 0};
            stringAndMessage.x = entry->value;
            stringAndMessage.y = entry->param;
            buttons = menu->buttons;
            button = initMpTextButton(allocateMpObject(0x134), &stringAndMessage, &buttonPos);
            appendToMpObjectList(buttons, button);
            buttonPos.y += spacing;
            hidden = FALSE;
            if (entry->pos.x != 0 && !menu->isHost)
                hidden = TRUE;
            setMpLabelHidden(button, hidden);
            break;
        }
        case MP_MENU_ENTRY_BUTTON_ORIGIN:
            buttonPos = entry->pos;
            spacing = entry->param;
            break;
        case MP_MENU_ENTRY_SPRITE: {
            void *memory = allocateMpObject(0x28);
            MpSprite *sprite = initMpSprite(memory, initMpSpriteAnimation(allocateMpObject(0x38), entry->value), &entry->pos);
            MpAnimation *animation = sprite->animation;
            MpAnimationVtable *vtable = animation->vtable;
            sub_08F6D45C((u8 *)animation + vtable->thisOffset, entry->param, vtable->setParam);
            addMpScreenObject(menu, sprite, 1);
            break;
        }
        case MP_MENU_ENTRY_LABEL: {
            MenuPoint pos;
            MenuPoint start;
            void *memory;
            void *label;
            s32 hidden;
            start = (MenuPoint){0, 0};
            start.y = entry->param;
            pos = start;
            memory = allocateMpObject(0x128);
            label = initMpTextLabel(memory, getMpString(entry->value), &pos, gMpLabelFont);
            hidden = FALSE;
            if (entry->pos.x != 0 && !menu->isHost)
                hidden = TRUE;
            setMpLabelHidden(label, hidden);
            addMpScreenObject(menu, label, 1);
            break;
        }
        case MP_MENU_ENTRY_LABEL_AT: {
            MenuPoint pos = entry->pos;
            void *memory = allocateMpObject(0x128);
            addMpScreenObject(menu, initMpTextLabel(memory, getMpString(entry->value), &pos, gMpLabelFont), 1);
            break;
        }
        case MP_MENU_ENTRY_TITLE: {
            MenuPoint pos;
            MenuPoint start;
            void *memory;
            start = (MenuPoint){0, 0};
            start.y = entry->param;
            pos = start;
            memory = allocateMpObject(0x128);
            menu->title = initMpTextLabel(memory, getMpString(entry->value), &pos, gMpLabelFont);
            addMpScreenObject(menu, menu->title, 1);
            break;
        }
        case MP_MENU_ENTRY_BACKGROUND:
            menu->background = initMpBackground(allocateMpObject(0x40), entry->value);
            letterboxMpBackground(menu->background, 0x60);
            addMpScreenObject(menu, menu->background, 1);
            break;
        case MP_MENU_ENTRY_UNUSED:
        case MP_MENU_ENTRY_END:
            break;
        }
    }
    if (menu->buttons->count != 0)
        selectMpMenuButton(menu, menu->selectedButton);
    return menu;
}
