struct VEnt { s16 delta; s16 pad; void (*fn)(); };
extern u8 isDamageCooldownActive(u8 *);
extern u8 canMoveUpward(u8 *);
extern void sendGameMessage(void *);
extern void *getGameProgress(void);
extern void addGems(void *, s32);
extern void sub_08000318(void *, s32);
extern u8 D_0805DC1C[];
extern u8 gLevelFinishedMessage[];

/**
 * Handles a message sent to the player object, dispatching damage, gem pickups,
 * interaction actions, and level-state messages. Returns 1 if the message was accepted.
 */
u8 handlePlayerMessage(u8 *player, s32 *message) {
    s32 accepted = 0;
    if (*(s32 *)(player + 0x1E4) != 6) {
    switch (message[1]) {
    case 1:
        if (!isDamageCooldownActive(player)) {
            struct VEnt *vtableEntry = (struct VEnt *)(*(u8 **)player + 0x158);
            vtableEntry->fn(player + vtableEntry->delta, message);
            accepted = 1;
        }
        break;
    case 25:
        sendGameMessage(gLevelFinishedMessage);
        accepted = 1;
        break;
    case 26:
        sendGameMessage(D_0805DC1C);
        accepted = 1;
        break;
    case 14:
        addGems(getGameProgress(), 1);
        accepted = 1;
        break;
    case 16:
        addGems(getGameProgress(), 2);
        accepted = 1;
        break;
    case 18:
        addGems(getGameProgress(), 5);
        accepted = 1;
        break;
    case 17:
        addGems(getGameProgress(), 10);
        accepted = 1;
        break;
    case 15:
        addGems(getGameProgress(), 25);
        accepted = 1;
        break;
    case 8:
        sendGameMessage(gLevelFinishedMessage);
        break;
    case 4:
        {
            u8 **subObject = (u8 **)(player + 0x1BC);
            if (*(s32 *)(*subObject + 0x24) > 0 && *(s32 *)(player + 0x16C) == 0 && canMoveUpward(player)) {
                struct VEnt *vtableEntry = (struct VEnt *)(*(u8 **)player + 0x138);
                vtableEntry->fn(player + vtableEntry->delta);
                sub_08000318(*subObject + 0x18, -message[0]);
                accepted = 1;
            }
        }
        break;
    case 7:
        accepted = 1;
        break;
    }
    }
    return accepted;
}
