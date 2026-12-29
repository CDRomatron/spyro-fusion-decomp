extern void initMenu(u8 *, s32);
extern s32 getGameProgress(void);
extern void sub_08014DF8(s32, s32);
extern void sub_08014C24(s32, s32);
extern s32 allocateObject(s32);
extern s32 getLocalizedString(s32);
extern s32 initTextLabel(s32, s32, s32, s32);
extern void sub_0802D198(s32, s32);
extern void addScreenObject(u8 *, s32, u8);
extern void sub_08025E1C(u8 *);
extern void buildLevelSelectButtons(u8 *);
extern s32 sub_08014BE8(u8 *, s32, s32, u8);

/**
 * Initializes the level-select menu: sets up menu state, creates title labels,
 * builds level buttons, counts unlocked levels, and configures keypad registers.
 */
u8 *initLevelSelectMenu(u8 *menu)
{
    initMenu(menu, 0x080D80FC);
    *(s32 *)menu = 0x02004B88;
    *(s32 *)(menu + 0x38) = 0;
    *(s32 *)(menu + 0x3C) = 0;
    *(u8 *)(menu + 0x44) = 0;
    *(s32 *)(menu + 0x48) = 0;
    sub_08014DF8(getGameProgress(), 1);
    sub_08014C24(getGameProgress(), 0);
    do {
        *(s32 *)(menu + 0x38) = initTextLabel(allocateObject(0x128), getLocalizedString(0x080D265C), 0x0805E5C8, 0x0200716C);
        *(s32 *)(menu + 0x3C) = initTextLabel(allocateObject(0x128), getLocalizedString(0x080D265C), 0x0805E5D0, 0x0200716C);
        sub_0802D198(*(s32 *)(menu + 0x38), 0x0805E5B4);
        sub_0802D198(*(s32 *)(menu + 0x3C), 0x0805E5B4);
        addScreenObject(menu, *(s32 *)(menu + 0x38), 1);
        addScreenObject(menu, *(s32 *)(menu + 0x3C), 1);
        sub_08025E1C(menu);
        *(s32 *)(menu + 0x2C) = 3;
        buildLevelSelectButtons(menu);
        *(s32 *)(menu + 0x40) = 0;
    } while (0);
    if (sub_08014BE8(getGameProgress(), 0, 0, 1) > 0)
        *(s32 *)(menu + 0x40) = *(s32 *)(menu + 0x40) + 1;
    if (sub_08014BE8(getGameProgress(), 1, 0, 1) > 0)
        *(s32 *)(menu + 0x40) = *(s32 *)(menu + 0x40) + 1;
    if (sub_08014BE8(getGameProgress(), 2, 0, 1) > 0)
        *(s32 *)(menu + 0x40) = *(s32 *)(menu + 0x40) + 1;
    if (sub_08014BE8(getGameProgress(), 3, 0, 1) > 0)
        *(s32 *)(menu + 0x40) = *(s32 *)(menu + 0x40) + 1;
    if (sub_08014BE8(getGameProgress(), 4, 0, 1) > 0)
        *(s32 *)(menu + 0x40) = *(s32 *)(menu + 0x40) + 1;
    *(vu16 *)0x04000134 = 0;
    *(vu16 *)0x04000128 = 0x1000;
    return menu;
}
