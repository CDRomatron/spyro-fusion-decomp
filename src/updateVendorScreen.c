typedef struct { s32 a, b; u8 t; u8 pad[3]; } Data12;
typedef struct { s32 pad; Data12 data; } Glob;
extern Glob gInput;
extern u8 D_0805DB44[], sMsgGameOver[], D_0805DD3C[];
extern u8 gSoundMenuMove[], gSoundMenuConfirm[], gSoundMenuBack[];
extern void *getGameProgress(void);
extern s32 getGemCount(void *);
extern s32 getCurrentLevelIndex(void *);
extern void intToString(s32, u8 *, s32);
extern void playSound(void *, u8 *, s32);
extern void *getSoundPlayer(void);
extern void setCurrentLevelIndex(void *, s32);
extern void addGems(void *, s32);
extern void sendGameMessage(u8 *);
extern void sub_0800C484(u8 *);

/**
 * Handles input for the vendor screen: confirms purchases/options, moves the selection cursor,
 * plays menu sounds, and refreshes the displayed gem count.
 */
void updateVendorScreen(u8 *screen) {
    s32 zero;
    Data12 input;
    s32 dirHeld, dirHeld2;
    s32 value, price;
    void *progress;
    u8 *cursorSprite;
    
    intToString(getGemCount(getGameProgress()), screen + 0x39, 0xA);
    input = gInput.data;
    dirHeld = *(s32 *)&gInput.data.t & 0xF0;
    dirHeld2 = dirHeld;
    if (input.t & 1) {
        switch (*(s32 *)(screen + 0x50)) {
        case 0:
            progress = getGameProgress();
            if (getGemCount(progress) >= *(s32 *)(*(u8 **)(screen + 0x44) + 4)) {
                playSound(getSoundPlayer(), gSoundMenuConfirm, 0x100);
                price = *(s32 *)(*(u8 **)(screen + 0x44) + 4);
                addGems(progress, -price);
                value = *(s32 *)(*(u8 **)(screen + 0x44) + 8);
                if (value > 3) goto end;
                if (value < 0) goto end;
                setCurrentLevelIndex(progress, getCurrentLevelIndex(getGameProgress()) + 1);
                sendGameMessage(sMsgGameOver);
            } else {
                playSound(getSoundPlayer(), gSoundMenuBack, 0x100);
                screen[0x38] = 1;
            }
            break;
        case 1:
            playSound(getSoundPlayer(), gSoundMenuConfirm, 0x100);
            sendGameMessage(D_0805DD3C);
            break;
        case 2:
            playSound(getSoundPlayer(), gSoundMenuConfirm, 0x100);
            sendGameMessage(D_0805DB44);
            break;
        }
    } else if (dirHeld == 0xA0 || dirHeld == 0x80 || dirHeld == 0x90) {
        
        u8 *flagPtr;
        playSound(getSoundPlayer(), gSoundMenuMove, 0x100);
        flagPtr = screen + 0x38;
        zero = 0;
        *flagPtr = zero;
        value = *(s32 *)(screen + 0x50) + 1;
        *(s32 *)(screen + 0x50) = value;
        if (value == 3) *(s32 *)(screen + 0x50) = zero;
        zero = *(s32 *)(screen + 0x50);
        if (zero != 0) goto set1a;
        if (*(s32 *)(*(u8 **)(screen + 0x44) + 4) == 0) goto set1a;
        cursorSprite = *(u8 **)(screen + 0x4C);
        goto storea;
set1a:
        cursorSprite = *(u8 **)(screen + 0x4C);
        zero = 1;
storea:
        *(u8 *)(cursorSprite + 0x24) = zero;
    } else if (dirHeld2 == 0x60 || dirHeld2 == 0x40 || dirHeld2 == 0x50) {
        playSound(getSoundPlayer(), gSoundMenuMove, 0x100);
        screen[0x38] = 0;
        value = *(s32 *)(screen + 0x50) - 1;
        *(s32 *)(screen + 0x50) = value;
        if (value < 0) *(s32 *)(screen + 0x50) = 2;
        if (*(s32 *)(screen + 0x50) == 0 && *(s32 *)(*(u8 **)(screen + 0x44) + 4) != 0) {
          s32 z_1;
            cursorSprite = *(u8 **)(screen + 0x4C);
            z_1 = 0;
          *(u8 *)(cursorSprite + 0x24) = z_1;
        } else {
          s32 z_2;
            cursorSprite = *(u8 **)(screen + 0x4C);
            z_2 = 1;
          *(u8 *)(cursorSprite + 0x24) = z_2;
        }
    } else if (input.t & 2) {
        sendGameMessage(D_0805DB44);
    }
end:
    sub_0800C484(screen);
}
