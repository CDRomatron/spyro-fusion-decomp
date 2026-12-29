typedef struct { s16 thisOffset; s16 unk2; void (*call)(void *, s32); } SetEnabledMethod;
typedef struct { u8 unk0[0x38]; SetEnabledMethod setEnabled; } MenuButtonVtable;
typedef struct { MenuButtonVtable *vtable; } MenuButton;

extern u8 gSaveMenuVtable[];
extern u8 gTextNewGame[];
extern u8 gTextSaveSlotFormat[];
extern u8 gEraseSaveMenuEntries[];
extern u8 gGemIconAnimation[];
extern u8 gCardIconAnimation[];

void initMenu(void *, void *);
void selectMenuButton(void *, s32);
MenuButtonList *getMenuButtons(void *);
s32 getSaveSlot(s32);
u8 isSaveSlotEmpty(s32);
void *getLocalizedString(void *);
void copyString(void *, void *);
void initGameProgress(void *);
void loadSaveSlot(s32, void *);
MenuPoint *getTextLabelPosition(MenuButton *);
extern void addScreenObject(u8 *, s32, u8);
void *allocateObject(s32);
void *initSpriteAnimation(void *, void *);
void *initSprite(void *, void *, MenuPoint *);
void setTextLabelText(MenuButton *, void *);
void setSoundEffectVolume(s32, s32);
s32 getSoundPlayer(void);
void setMusicVolume(s32, s32);
s32 getCompletionPercent(void *);
s32 getGemCount(void *);
s32 getCardCollection(void *);
s32 countOwnedCards(s32);
void formatString(void *, void *, s32, s32, s32);
void destroyBitSet(void *, s32);

static inline void disableButton(MenuButton *button)
{
    SetEnabledMethod *method = &button->vtable->setEnabled;
    method->call((u8 *)button + method->thisOffset, 0);
}

/**
 * Builds the menu that lists the three save slots, used both to pick a slot and to erase one; returns the menu.
 * An empty slot reads "New Game"; a used one shows its completion percentage, gems and cards, with an icon for
 * the gems and the cards. When erasing, empty slots are disabled and the fourth button starts selected; otherwise
 * the fourth button is disabled if all slots are empty.
 */
void *initSaveMenu(SaveMenu *menu, void *entries)
{
    GameProgress progress;
    MenuPoint labelPos, gemIconPos, cardIconPos;
    s32 emptySlots, slot;
    MenuPoint *label, *gemIcon, *cardIcon;
    u8 *text;
    MenuButton *button;

    initMenu(menu, entries);
    menu->menu.vtable = gSaveMenuVtable;
    if (entries == gEraseSaveMenuEntries)
        selectMenuButton(menu, NUM_SAVE_SLOTS);
    emptySlots = 0;
    slot = 0;
    label = &labelPos;
    gemIcon = &gemIconPos;
    cardIcon = &cardIconPos;
    text = menu->slotTexts[0];
    do {
        button = getMenuButtons(menu)->items[slot];
        if (isSaveSlotEmpty(getSaveSlot(slot))) {
            copyString(text, getLocalizedString(gTextNewGame));
            if (entries == gEraseSaveMenuEntries)
                disableButton(button);
            else
                emptySlots++;
        } else {
            s32 percent, gems;
            void *format, *gemSprite, *cardSprite;
            ProgressBitSet *ownedCards;

            initGameProgress(&progress);
            loadSaveSlot(getSaveSlot(slot), &progress);
            *label = *getTextLabelPosition(button);
            *gemIcon = *label;
            *cardIcon = *label;
            gemIcon->x = label->x + 0x85;
            gemIcon->y = label->y + 6;
            cardIcon->x = label->x + 0xC3;
            cardIcon->y = label->y + 6;
            gemSprite = allocateObject(0x28);
            addScreenObject(menu, initSprite(gemSprite, initSpriteAnimation(allocateObject(0x3C), gGemIconAnimation), gemIcon), 1);
            cardSprite = allocateObject(0x28);
            addScreenObject(menu, initSprite(cardSprite, initSpriteAnimation(allocateObject(0x3C), gCardIconAnimation), cardIcon), 1);
            format = getLocalizedString(gTextSaveSlotFormat);
            percent = getCompletionPercent(&progress);
            gems = getGemCount(&progress);
            formatString(text, format, percent, gems, countOwnedCards(getCardCollection(&progress)));
            ownedCards = &progress.ownedCards;
            destroyBitSet(&progress.unk1A4, 2);
            destroyBitSet(ownedCards, 2);
            destroyBitSet(&progress.unkC, 2);
        }
        setTextLabelText(button, text);
        text += sizeof(menu->slotTexts[0]);
        slot++;
    } while (slot < NUM_SAVE_SLOTS);
    if (emptySlots == NUM_SAVE_SLOTS)
        disableButton(getMenuButtons(menu)->items[NUM_SAVE_SLOTS]);
    /* loading a slot also applied its volumes */
    setSoundEffectVolume(getSoundPlayer(), DEFAULT_VOLUME);
    setMusicVolume(getSoundPlayer(), DEFAULT_VOLUME);
    return menu;
}
