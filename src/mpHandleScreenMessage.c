extern MpBootParams gMpBootParams;
extern u8 gMpChoosePlayerMenu[], gMpChoosePlayerMenuWithBack[], gMpSession[], gSpriteShapeTileCounts[], gMpChooseGameMenuNoSheepShuffle[], gMpChooseGameMenuAll[], gMpChooseGameMenuNoCaptureTheFlag[];
extern u8 gMpSendingDataLayout[], gMpPauseMenu[], gMpGameOverMenu[];
extern void *gMpMinigameIntroPages[][MP_INTRO_PAGES];
void mpFadeOut(s32, s32);
void mpFadeIn(s32);
void mpDestroyScreen(MpScreenFlow *, void **);
void *mpAllocateObject(s32);
s32 mpGetPlayerCount(void);
s32 *mpGetPlayerCharacters(void *);
void *mpInitChoosePlayerScreen(void *, void *, void *, s32, s32 *);
void mpResetAssetArchive(void *);
void mpFreeMinigameAssets(s32);
void *mpInitMenuScreen(void *, void *);
void mpSelectMinigameAssets(void *, s32, s32);
void mpPackAssetArchive(void *);
void *mpInitSendingDataScreen(void *, void *, void *, MpMessage *);
void mpLoadMinigameAssets(void *, s32);
void *mpCreateMinigame(MpScreenFlow *, s32);
u8 mpHasRiskedItems(void *);
s32 mpGetWinner(void *);
void mpReturnToMainGame(MpScreenFlow *, s32);

/**
 * Moves the link multiplayer program between its screens in response to a message from a menu or minigame:
 * character select, minigame select, instruction pages, asset transfer, the minigame itself, and its pause
 * and game-over menus. When items were at stake, a finished minigame returns to the main game with the winner.
 */
void mpHandleScreenMessage(MpScreenFlow *flow, MpMessage *message) {
    switch (message->type) {
    case MP_MSG_CHOOSE_PLAYER: {
        void *menu;
        mpFadeOut(4, 0x40);
        mpDestroyScreen(flow, &flow->screen);
        mpDestroyScreen(flow, &flow->minigame);
        {
            /* Read the unaligned little-endian word; "back" is offered only if there is a game to return to. */
            u32 byte0 = gMpBootParams.returnValue[0];
            u32 bytes01 = (gMpBootParams.returnValue[1] << 8) | byte0;
            u32 bytes012 = (gMpBootParams.returnValue[2] << 16) | bytes01;
            u32 returnValue = (gMpBootParams.returnValue[3] << 24) | bytes012;
            menu = gMpChoosePlayerMenu;
            if (returnValue != 0) menu = gMpChoosePlayerMenuWithBack;
        }
        flow->screen = mpInitChoosePlayerScreen(mpAllocateObject(0x5C), menu, gSpriteShapeTileCounts, mpGetPlayerCount(), mpGetPlayerCharacters(gMpSession));
        mpFadeIn(4);
        break;
    }
    case MP_MSG_CHOOSE_GAME:
        mpFadeOut(4, 0x40);
        mpDestroyScreen(flow, &flow->screen);
        mpDestroyScreen(flow, &flow->minigame);
    chooseGame:
        mpResetAssetArchive(flow->assetArchive);
        mpFreeMinigameAssets(mpGetPlayerCount());
        flow->assetsReady = gMpBootParams.hasLocalAssets != 0;
        switch (gMpBootParams.gameMenu) {
        case 1:
            flow->screen = mpInitMenuScreen(mpAllocateObject(0x40), gMpChooseGameMenuNoSheepShuffle);
            break;
        case 3:
            flow->screen = mpInitMenuScreen(mpAllocateObject(0x40), gMpChooseGameMenuAll);
            break;
        case 2:
            flow->screen = mpInitMenuScreen(mpAllocateObject(0x40), gMpChooseGameMenuNoCaptureTheFlag);
            break;
        }
        flow->introPage = 0;
        mpFadeIn(4);
        break;
    case MP_MSG_KING_OF_THE_HILL:
    case MP_MSG_SHEEP_SHUFFLE:
    case MP_MSG_TAG:
    case MP_MSG_KEEP_AWAY:
    case MP_MSG_CAPTURE_THE_FLAG:
    case MP_MSG_HOT_POTATO:
    case MP_MSG_NEXT_PAGE:
    case MP_MSG_PREVIOUS_PAGE:
        mpFadeOut(4, 0x40);
        mpDestroyScreen(flow, &flow->screen);
        mpDestroyScreen(flow, &flow->minigame);
        if (flow->introPage <= MP_INTRO_PAGES - 1) {
            switch (message->type) {
            default:
                flow->minigameId = message->type - MP_MSG_KING_OF_THE_HILL;
                flow->introPage = 0;
                flow->screen = mpInitMenuScreen(mpAllocateObject(0x40), gMpMinigameIntroPages[flow->minigameId][flow->introPage]);
                break;
            case MP_MSG_NEXT_PAGE:
                if (++flow->introPage <= MP_INTRO_PAGES - 1)
                    flow->screen = mpInitMenuScreen(mpAllocateObject(0x40), gMpMinigameIntroPages[flow->minigameId][flow->introPage]);
                break;
            case MP_MSG_PREVIOUS_PAGE:
                if (--flow->introPage < 0) goto chooseGame;
                flow->screen = mpInitMenuScreen(mpAllocateObject(0x40), gMpMinigameIntroPages[flow->minigameId][flow->introPage]);
                break;
            }
        }
        /* Past the last instruction page: transfer the assets if needed, then start the minigame. */
        if (flow->screen == NULL) {
            u8 assetsReady;
            void *archive;
            if (flow->assetsReady == 0 || gMpBootParams.hasLocalAssets != 0)
                mpSelectMinigameAssets(flow->assetArchive, mpGetPlayerCount(), flow->minigameId);
            assetsReady = flow->assetsReady;
            archive = flow->assetArchive;
            if (assetsReady == 0) {
                mpPackAssetArchive(archive);
                flow->minigame = mpInitSendingDataScreen(mpAllocateObject(0x54), gMpSendingDataLayout, flow->assetArchive, message);
                flow->assetsReady = 1;
            } else {
                mpLoadMinigameAssets(archive, mpGetPlayerCount());
                flow->minigame = mpCreateMinigame(flow, flow->minigameId + MP_MSG_KING_OF_THE_HILL);
                flow->paused = 0;
            }
        }
        mpFadeIn(4);
        break;
    case MP_MSG_PAUSE:
        mpDestroyScreen(flow, &flow->screen);
        flow->screen = mpInitMenuScreen(mpAllocateObject(0x40), gMpPauseMenu);
        flow->paused = 1;
        break;
    case MP_MSG_RESUME:
        mpDestroyScreen(flow, &flow->screen);
        flow->paused = 0;
        break;
    case MP_MSG_RETRY:
        mpFadeOut(4, 0x40);
        mpDestroyScreen(flow, &flow->screen);
        mpDestroyScreen(flow, &flow->minigame);
        flow->minigame = mpCreateMinigame(flow, flow->minigameId + MP_MSG_KING_OF_THE_HILL);
        flow->paused = 0;
        mpFadeIn(4);
        break;
    case MP_MSG_GAME_OVER:
        if (mpHasRiskedItems(gMpSession)) {
            mpReturnToMainGame(flow, mpGetWinner(gMpSession));
        } else if (flow->paused != 0 || flow->screen != NULL) {
            mpFadeOut(4, 0x40);
            mpGetWinner(gMpSession);
            mpDestroyScreen(flow, &flow->minigame);
            goto chooseGame;
        } else {
            mpDestroyScreen(flow, &flow->screen);
            flow->screen = mpInitMenuScreen(mpAllocateObject(0x40), gMpGameOverMenu);
        }
        break;
    case MP_MSG_EXIT:
        mpReturnToMainGame(flow, -1);
        break;
    }
}
