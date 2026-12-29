extern s32 gFrameCounter;
extern u8 gPlayerHealthChangedMessage[];
extern s32 D_080DA3E8;
extern s32 D_080DA418;
extern u8 D_080E8678[];
extern u8 D_080E86D8[];
extern u8 D_082D1C04[];
void playSound(void *, void *, s32);
void sub_08030308(u8 *, s32, void *);
void sendGameMessage(void *);
void setPlayerHealth(u8 *, s32);
s32 getPlayerHealth(u8 *);
void sub_0801D3C8(u8 *, s32, s32);
void applyObjectStateById(u8 *, s32, s32);
void sub_0801D438(u8 *, s32);
u8 *findObjectStateEntry(u8 *, s32);
void *getSoundPlayer(void);

/**
 * Applies damage to the player: plays the hit sound, updates health/UI state, triggers hurt
 * invulnerability, and sets the damaged player state.
 */
void applyPlayerDamage(u8 *player, s32 *hitInfo)
{
    s32 invulnDuration;
    s32 showHealth;

    playSound(getSoundPlayer(), D_080E86D8, 0x100);
    sendGameMessage(gPlayerHealthChangedMessage);
    *(s32 *)(player + 0x1E8) = gFrameCounter + D_080DA418;
    if (hitInfo[2] == 0) {
        s32 health = *(s32 *)(player + 0x188);
        showHealth = 0;
        if (health > 0)
            showHealth = 1;
        sub_0801D3C8(player, 7, 0);
        applyObjectStateById(player, 7, showHealth);
        sub_0801D438(player, 7);
    } else if (hitInfo[2] == 1) {
        sub_0801D3C8(player, 7, 0);
        applyObjectStateById(player, 7, 0);
        sub_0801D438(player, 7);
    } else if (hitInfo[2] == 2) {
        sub_0801D3C8(player, 7, 0);
        applyObjectStateById(player, 7, 1);
        sub_0801D438(player, 7);
    }
    *(void **)(player + 0x254) = *(void **)(findObjectStateEntry(player, 1) + 0x24);
    if (*(void **)(player + 0x254) == D_080E8678)
        *(void **)(player + 0x254) = 0;
    setPlayerHealth(player, getPlayerHealth(player) - hitInfo[0]);
    if (getPlayerHealth(player) > 0) {
        invulnDuration = D_080DA3E8;
        *(s32 *)(player + 0x1DC) = gFrameCounter + invulnDuration;
        sub_08030308(player, invulnDuration, D_082D1C04);
    }
    *(s32 *)(player + 0x1E4) = 6;
}
