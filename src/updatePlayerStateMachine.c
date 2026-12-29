void sub_0801C77C(void *);
u8 isDamageCooldownActive(void *);
void handlePlayerStandingState(void *);
void handlePlayerWalkMovement(void *);
void handlePlayerWalkMovementVariant(void *);
void handlePlayerWalkMovementVariant2(void *);
void sub_0801F584(void *);
void sub_0801FAD8(void *);
void sub_0801FB00(void *);
void sub_0801FBA4(void *);
void sub_0801FC5C(void *);
void sub_0801FDDC(void *);
void sub_080200B4(void *);
void sub_0802B1D4(void *, void *);

/**
 * Updates the player state machine: applies damage-cooldown animation when active, runs per-state
 * handlers for movement/actions, and falls back to the default state dispatch.
 */
void updatePlayerStateMachine(u8 *player) {
    s32 state;
    if (*(u8 *)(*(u8 **)0x02006950 + 6) != 0) {
        if (!isDamageCooldownActive(player))
            sub_0802B1D4(*(void **)(player + 0x1C0), (void *)0x082D1C4C);
    }
    sub_080200B4(player);
    state = *(s32 *)(player + 0x1E4);
    switch (state) {
    case 10: handlePlayerStandingState(player); break;
    case 11: sub_0801FDDC(player); break;
    case 12: sub_0801F584(player); break;
    case 13: sub_0801FC5C(player); break;
    case 14: sub_0801FAD8(player); break;
    case 15: sub_0801FBA4(player); break;
    case 16: sub_0801FB00(player); break;
    case 17: handlePlayerWalkMovement(player); break;
    case 18: handlePlayerWalkMovementVariant(player); break;
    case 19: handlePlayerWalkMovementVariant2(player); break;
    default:
        if (state == 5)
            *(s32 *)(player + 0x268) = 0;
        sub_0801C77C(player);
        break;
    }
}
