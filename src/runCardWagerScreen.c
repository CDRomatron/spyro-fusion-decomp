s32 sub_0800A748(void);
void sub_08013498(s32, s32);
s32 sub_080141C8(void);
s32 updateInput(s32);
void sub_0801B3EC(void);
void drawScreenObjects(void *);
void updateChildObjects(void *);
extern void addScreenObject(u8 *, s32, u8);
void sub_0801B590(void *, s32);
void initScreen(void *);
void sendGameMessage(s32);
void setMusicVolume(s32, s32);
void setSoundEffectVolume(s32, s32);
s32 getSoundPlayer(void);
void sub_08029CA8(void);
void sub_08029CBC(void);
s32 sub_0802E4E8(void);
void sub_0802ED7C(s32);
void sub_0802EF24(s32);
void sub_0803144C(void);
void sub_08031730(void);
void applyDisplayControl(void);
void sub_08031C4C(void);
void sub_08031C74(void);
void sub_08034A48(void);
void sub_08034B0C(void);
void sub_08034B80(void);
void sub_08034B98(void);
void sub_08034BB0(void);
void sub_08034BBC(void);
void sub_080366CC(void);
void waitForVBlank(void);
void sub_0803691C(void);
void sub_08036958(void);
void *allocateObject(s32);
void sub_0803B3F0(void);

extern s32 *gCardWager;
extern s32 D_02000F08;
extern s32 D_02007200;

/**
 * Runs the card-wager screen: initializes subsystems, builds the screen and its child objects, sends
 * the wager or default message, then runs the main update/draw loop until input ends before cleaning
 * up.
 */
s32 runCardWagerScreen(void) {
    u8 screen[0x18];
    s32 mainObject;
    s32 message;
    s32 **wagerPtr;
    sub_0803B3F0();
    do {
    } while ((updateInput(0x02006C04) << 24) == 0);
    if (gCardWager == 0) {
        sub_0803144C();
    }
    sub_08031C74();
    sub_08036958();
    sub_08031730();
    sub_08029CBC();
    setSoundEffectVolume(getSoundPlayer(), 0xC8);
    setMusicVolume(getSoundPlayer(), 0xC8);
    sub_080366CC();
    initScreen(screen);
    allocateObject(0x24);
    mainObject = sub_080141C8();
    addScreenObject(screen, mainObject, 1);
    allocateObject(4);
    addScreenObject(screen, sub_0802E4E8(), 1);
    allocateObject(8);
    addScreenObject(screen, sub_0800A748(), 1);
    wagerPtr = &gCardWager;
    message = 0x0805DB20;
    if (*wagerPtr != 0) {
        D_02000F08 = wagerPtr[2];
        sub_08013498(mainObject, wagerPtr[1]);
        message = (s32)*wagerPtr;
    }
    sendGameMessage(message);
    while ((updateInput(0x02006C04) << 24) != 0) {
        sub_08034B0C();
        sub_0802EF24(0x0200A810);
        sub_0802EF24(0x0200A1F4);
        sub_08034BBC();
        updateChildObjects(screen);
        sub_08034BB0();
        drawScreenObjects(screen);
        sub_08034B98();
        waitForVBlank();
        sub_08034A48();
        sub_0802ED7C(0x0200A810);
        sub_0802ED7C(0x0200A1F4);
        sub_08034B80();
        applyDisplayControl();
        sub_0801B3EC();
        D_02007200++;
    }
    sub_0801B590(screen, 2);
    sub_08029CA8();
    sub_0803691C();
    sub_08031C4C();
    return 0;
}
