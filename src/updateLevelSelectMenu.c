extern s32 hasCompleteCollection(s32);
extern void sub_08014818(s32, s32);
extern s32 sub_08014BE8(u8 *, s32, s32, u8);
extern s32 isLevelUnlocked(s32, s32, s32);
extern void setCurrentLevelIndex(s32, s32);
extern void sub_08014DA8(s32, s32);
extern s32 getCurrentWorld(s32);
extern s32 getGameProgress(void);
extern void handleMenuInput(u8 *, u8 *);
extern u8 *getMenuButtons(u8 *);
extern s32 getSelectedMenuButton(u8 *);
extern u8 sub_080198C8(s32);
extern void sub_0801B210(void);
extern s32 sub_08025D30(u8 *);
extern s32 sub_08025DA0(u8 *);
extern void sub_08025E1C(u8 *);
extern void buildLevelSelectButtons(u8 *);
extern u32 D_080628C0;

/**
 * Handles input on the level-select menu, confirming level choices and cycling worlds while
 * rebuilding the visible buttons.
 */
void updateLevelSelectMenu(u8 *menu, u8 *input) {
    if (*(s32 *)(menu + 0x48) > 0) {
        *(s32 *)(menu + 0x48) -= 1;
        return;
    }
    if (input[0] & 1) {
        u8 *buttons = getMenuButtons(menu);
        s32 index = getSelectedMenuButton(menu);
        s32 buttonValue = *(s32 *)(*(u8 **)(buttons + 4) + index * 4);
        if (sub_080198C8(buttonValue) != 0) {
            sub_08014818(getGameProgress(), getSelectedMenuButton(menu));
            if (getSelectedMenuButton(menu) == 0 || getSelectedMenuButton(menu) == 1 || getSelectedMenuButton(menu) == 2)
                *(u8 *)(menu + 0x44) = 1;
            if (getSelectedMenuButton(menu) == 2) {
                setCurrentLevelIndex(getGameProgress(), sub_08025D30(menu));
            } else {
                s32 progress = getGameProgress();
                if ((u8)isLevelUnlocked(progress, getCurrentWorld(getGameProgress()), sub_08025DA0(menu)) != 0)
                    setCurrentLevelIndex(getGameProgress(), sub_08025DA0(menu));
                else
                    return;
            }
        }
    }
    if ((u8)((input[1] & 3) - 1) <= 1) {
        if (*(s32 *)(menu + 0x40) > 1 || (u8)hasCompleteCollection(getGameProgress()) != 0) {
            s32 world = getCurrentWorld(getGameProgress());
            if (input[1] & 2) {
                for (;;) {
                    world--;
                    if (world < 0) world = D_080628C0 - 1;
                    if (world > (s32)D_080628C0 - 1) world = 0;
                    if (sub_08014BE8(getGameProgress(), world, 0, 1) != 0) break;
                    if ((u8)hasCompleteCollection(getGameProgress()) != 0) break;
                }
            } else {
                for (;;) {
                    world++;
                    if (world < 0) world = D_080628C0 - 1;
                    if (world > (s32)D_080628C0 - 1) world = 0;
                    if (sub_08014BE8(getGameProgress(), world, 0, 1) != 0) break;
                    if ((u8)hasCompleteCollection(getGameProgress()) != 0) break;
                }
            }
            sub_08014DA8(getGameProgress(), world);
            {
                u8 *vtable = *(u8 **)(menu + 0);
                u8 *thisPtr = menu + *(s16 *)(vtable + 0x38);
                void (*callback)(u8 *, s32) = *(void (**)(u8 *, s32))(vtable + 0x3C);
                callback(thisPtr, 0);
            }
            getMenuButtons(menu);
            sub_0801B210();
            buildLevelSelectButtons(menu);
            sub_08025E1C(menu);
            *(s32 *)(menu + 0x48) = 5;
        }
    }
    handleMenuInput(menu, input);
}
