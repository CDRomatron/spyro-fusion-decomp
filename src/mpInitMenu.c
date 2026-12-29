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

extern u8 gMpIwramMenuVtable[];
extern u8 gMpIwramLabelFont[];

void mpInitScreen(void *screen);
void *mpAllocateObject(s32 size);
void *mpInitObjectList(void *list, s32 capacity);
extern void mpAddScreenChild(u8 *screen, s32 child, u8 owned);
void mpSelectMenuButton(void *menu, s32 index);
void *mpInitSprite(void *animation, s32 data);
void *mpInitPositionedSprite(void *sprite, void *animation, MenuPoint *pos);
void *mpInitTextButton(void *button, MenuPoint *stringAndMessage, MenuPoint *pos);
void mpAppendToObjectList(void *list, void *object);
void mpSetLabelHidden(void *label, s32 hidden);
void *mpGetString(s32 string);
void *mpInitTextLabel(void *label, void *text, MenuPoint *pos, void *font);
void *mpInitBackground(void *background, s32 definition);
void mpLetterboxBackground(void *background, s32 height);

/**
 * Builds a menu of the link multiplayer program from a table of entries that ends with
 * MP_MENU_ENTRY_END: its text buttons, cursor, labels, sprites and background. Buttons are laid out
 * downwards from the last button origin. Entries marked host only stay hidden unless isHost is set.
 * Selects the first button and returns the menu. Same code as initMpMenu, in another copy of the program.
 */
void *mpInitMenu(MpMenu *menu, MenuEntry *entries, u8 isHost)
{
    MenuPoint stringAndMessage;
    MenuPoint buttonPos;
    s32 spacing;
    MenuEntry *entry;

    mpInitScreen(menu);
    menu->vtable = gMpIwramMenuVtable;
    menu->background = 0;
    menu->title = 0;
    menu->cursor = 0;
    menu->backMessage = 0;
    menu->selectedButton = 0;
    menu->unk30 = -1;
    menu->unk34 = 0;
    menu->isHost = isHost;
    menu->buttons = mpInitObjectList(mpAllocateObject(0x10), 0x20);
    mpAddScreenChild(menu, menu->buttons, 1);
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
                void *sprite = mpAllocateObject(0x28);
                menu->cursor = mpInitPositionedSprite(sprite, mpInitSprite(mpAllocateObject(0x38), entry->value), &entry->pos);
            }
            mpAddScreenChild(menu, menu->cursor, 1);
            break;
        case MP_MENU_ENTRY_TEXT_BUTTON: {
            void *buttons;
            void *button;
            s32 hidden;
            stringAndMessage = (MenuPoint){0, 0};
            stringAndMessage.x = entry->value;
            stringAndMessage.y = entry->param;
            buttons = menu->buttons;
            button = mpInitTextButton(mpAllocateObject(0x134), &stringAndMessage, &buttonPos);
            mpAppendToObjectList(buttons, button);
            buttonPos.y += spacing;
            hidden = FALSE;
            if (entry->pos.x != 0 && !menu->isHost)
                hidden = TRUE;
            mpSetLabelHidden(button, hidden);
            break;
        }
        case MP_MENU_ENTRY_BUTTON_ORIGIN:
            buttonPos = entry->pos;
            spacing = entry->param;
            break;
        case MP_MENU_ENTRY_SPRITE: {
            void *memory = mpAllocateObject(0x28);
            MpSprite *sprite = mpInitPositionedSprite(memory, mpInitSprite(mpAllocateObject(0x38), entry->value), &entry->pos);
            MpAnimation *animation = sprite->animation;
            MpAnimationVtable *vtable = animation->vtable;
            {
                /* Calls method(object, param) through a register. */
                extern void _call_via_r2_08F8F288(void *object, s32 param, void (*method)(void *, s32));
                _call_via_r2_08F8F288((u8 *)animation + vtable->thisOffset, entry->param, vtable->setParam);
            }
            mpAddScreenChild(menu, sprite, 1);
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
            memory = mpAllocateObject(0x128);
            label = mpInitTextLabel(memory, mpGetString(entry->value), &pos, gMpIwramLabelFont);
            hidden = FALSE;
            if (entry->pos.x != 0 && !menu->isHost)
                hidden = TRUE;
            mpSetLabelHidden(label, hidden);
            mpAddScreenChild(menu, label, 1);
            break;
        }
        case MP_MENU_ENTRY_LABEL_AT: {
            MenuPoint pos = entry->pos;
            void *memory = mpAllocateObject(0x128);
            mpAddScreenChild(menu, mpInitTextLabel(memory, mpGetString(entry->value), &pos, gMpIwramLabelFont), 1);
            break;
        }
        case MP_MENU_ENTRY_TITLE: {
            MenuPoint pos;
            MenuPoint start;
            void *memory;
            start = (MenuPoint){0, 0};
            start.y = entry->param;
            pos = start;
            memory = mpAllocateObject(0x128);
            menu->title = mpInitTextLabel(memory, mpGetString(entry->value), &pos, gMpIwramLabelFont);
            mpAddScreenChild(menu, menu->title, 1);
            break;
        }
        case MP_MENU_ENTRY_BACKGROUND:
            menu->background = mpInitBackground(mpAllocateObject(0x40), entry->value);
            mpLetterboxBackground(menu->background, 0x60);
            mpAddScreenChild(menu, menu->background, 1);
            break;
        case MP_MENU_ENTRY_UNUSED:
        case MP_MENU_ENTRY_END:
            break;
        }
    }
    if (menu->buttons->count != 0)
        mpSelectMenuButton(menu, menu->selectedButton);
    return menu;
}
