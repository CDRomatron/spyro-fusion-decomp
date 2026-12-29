extern u8 gSoundMenuBack[];
extern u8 gSoundMenuMove[];
s32 getMenuBackMessage(void *);
void menuMoveDown(void *);
void menuMoveUp(void *);
void menuMoveRight(void *);
void menuMoveLeft(void *);
void sendGameMessage(void);
s32 getSoundPlayer(void);
void playSound(s32, void *, s32);

/** Handles directional and back-button input for a menu, moving the cursor or exiting. */
void handleMenuInput(MenuScreen *menu, u8 *keys) {
    if ((*keys & BUTTON_B) && getMenuBackMessage(menu)) {
        playSound(getSoundPlayer(), gSoundMenuBack, SOUND_VOLUME_FULL);
        getMenuBackMessage(menu);
        sendGameMessage();
        return;
    }
    if ((*keys & BUTTON_UP) && menu->buttons->count > 1) {
        playSound(getSoundPlayer(), gSoundMenuMove, SOUND_VOLUME_FULL);
        menuMoveUp(menu);
        return;
    }
    if ((*keys & BUTTON_DOWN) && menu->buttons->count > 1) {
        playSound(getSoundPlayer(), gSoundMenuMove, SOUND_VOLUME_FULL);
        menuMoveDown(menu);
        return;
    }
    if (menu->buttonsPerColumn > 0) {
        if (*keys & BUTTON_LEFT) {
            playSound(getSoundPlayer(), gSoundMenuMove, SOUND_VOLUME_FULL);
            menuMoveLeft(menu);
        }
        if (*keys & BUTTON_RIGHT) {
            playSound(getSoundPlayer(), gSoundMenuMove, SOUND_VOLUME_FULL);
            menuMoveRight(menu);
        }
    }
}
