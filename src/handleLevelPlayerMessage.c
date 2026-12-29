extern u8 gLevelFinishedMessage[];
extern u8 gPlayerHealthChangedMessage[];
extern u8 gHealthPickupSound[];
u8 isOnGround(LevelPlayer *);
void setSavedHealth(void *, s32);
u8 isCurrentLevelType0(void *);
void *getGameProgress(void);
void sendGameMessage(void *);
u8 handlePlayerMessage(LevelPlayer *, PlayerMessage *);
void setPlayerHealth(LevelPlayer *, s32);
s32 getPlayerHealth(LevelPlayer *);
u8 isPlayerPressingB(LevelPlayer *);
s32 countRemainingGems(LevelPlayer *);
void awardLevelCard(LevelPlayer *);
void unlockLevelAndStopPlayer(LevelPlayer *);
void stopPlayerForAnimation(LevelPlayer *);
u8 isPlayerInteracting(LevelPlayer *);
void playSound(void *, void *, s32);
void *getSoundPlayer(void);

/* Counts down the level's gems and awards the level's card for the last one. */
static inline void updateRemainingGems(LevelPlayer *player, s32 type, s32 firstGem, s32 lastGem)
{
    if (type <= lastGem && type >= firstGem) {
        s32 *remaining = &player->remainingGems;
        if (*remaining == -1)
            *remaining = countRemainingGems(player);
        if (--*remaining == 0)
            awardLevelCard(player);
    }
}

/**
 * Handles a message that a level object sends to the player: interactions that need the B button,
 * health pickups and the end of the level. Everything else goes to handlePlayerMessage.
 * Also keeps track of the gems left in the level. Returns 1 if the player accepted the message.
 */
u8 handleLevelPlayerMessage(LevelPlayer *player, PlayerMessage *message)
{
    u8 accepted = 0;

    switch (message->type) {
    case 19:
    case 22:
    case 23:
    case 24:
    case 27:
        player->touchingInteractable = 1;
        accepted = isPlayerInteracting(player);
        break;
    case PLAYER_MSG_FINISH_LEVEL:
        if (isOnGround(player))
            sendGameMessage(gLevelFinishedMessage);
        accepted = 1;
        break;
    case PLAYER_MSG_STOP:
        stopPlayerForAnimation(player);
        accepted = 1;
        break;
    case PLAYER_MSG_UNLOCK_LEVEL:
        unlockLevelAndStopPlayer(player);
        accepted = 1;
        break;
    case 69:
        player->touchingInteractable = 1;
        if (isPlayerPressingB(player))
            accepted = 1;
        break;
    case PLAYER_MSG_ADD_HEALTH:
        if (getPlayerHealth(player) < PLAYER_MAX_HEALTH) {
            sendGameMessage(gPlayerHealthChangedMessage);
            playSound(getSoundPlayer(), gHealthPickupSound, SOUND_VOLUME_FULL);
            setPlayerHealth(player, getPlayerHealth(player) + 1);
            if (isCurrentLevelType0(getGameProgress()))
                setSavedHealth(getGameProgress(), getPlayerHealth(player));
            accepted = 1;
        }
        break;
    case PLAYER_MSG_HURT:
        accepted = handlePlayerMessage(player, message);
        player->unk268 = 0;
        break;
    case 39:
        break;
    default:
        accepted = handlePlayerMessage(player, message);
        break;
    }
    updateRemainingGems(player, message->type, PLAYER_MSG_GEM_25, PLAYER_MSG_GEM_5);
    return accepted;
}
