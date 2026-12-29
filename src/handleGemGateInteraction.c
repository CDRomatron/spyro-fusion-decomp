typedef struct { s32 kind; s32 id; } GateInfo;

u8 sub_0800DC88(void *, void *);
void sub_08014C70(s32, s32, s32);
void addGems(u8 *, s32);
s32 getGemCount(void *);
s32 getCurrentWorld(void *);
s32 getGameProgress(void);
void sendGameMessage(s32 *);
void sub_0801FE98(void *, void *);
void playSound(void *, void *, s32);
void *getSoundPlayer(void);
void playSpriteAnimation(void *, void *, s32);

/**
 * Handles player interaction with a gem-cost gate: checks affordability, spends gems,
 * plays the unlock feedback, and sends the appropriate game message.
 */
u8 handleGemGateInteraction(u8 *gate, u8 *player) {
    u8 interacted = 0;
    s32 msg[3];

    if (((GateInfo *)(gate + 0x1A0))->id == 0x13) {
        msg[0] = 2;
        msg[1] = 2;
        msg[2] = (s32)(gate + 0x1DC);
        sendGameMessage(msg);
    }
    if (*(s32 *)(player + 0x168) == 0) {
        if (*(u8 *)(gate + 0x1EC) != 0 ||
            *(s32 *)(gate + 0x1E4) <= getGemCount((void *)getGameProgress())) {
            *(u8 *)(gate + 0x1F0) = 1;
        }
        interacted = sub_0800DC88(gate, player);
        if (interacted != 0) {
            if (((GateInfo *)(gate + 0x1A0))->id == 0x13 && *(u8 *)(gate + 0x1EC) == 0) {
                if (*(s32 *)(gate + 0x1E4) <= getGemCount((void *)getGameProgress())) {
                    playSpriteAnimation(*(void **)(gate + 0x1C0), (void *)0x082E672C, 0);
                    sub_0801FE98(player, gate);
                    addGems((u8 *)getGameProgress(), -*(s32 *)(gate + 0x1E4));
                    {
                        s32 progress = getGameProgress();
                        sub_08014C70(progress, getCurrentWorld((void *)getGameProgress()), *(s32 *)(gate + 0x1E0));
                    }
                    playSound((void *)getSoundPlayer(), (void *)0x080E8714, 0x100);
                } else {
                    sendGameMessage((s32 *)0x0805DDA4);
                }
            } else {
                sub_0801FE98(player, gate);
            }
        }
    }
    return interacted;
}
