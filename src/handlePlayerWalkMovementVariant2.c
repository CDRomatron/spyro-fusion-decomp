/* identical to handlePlayerWalkMovement (matched), with its names changed by decompdecomp */
u32 sub_08000278(void *, s32);
void sub_0800027C(void *, s32, s32);
s32 isOnGround(void *);
s32 canMoveUpward(void *);
s32 canMoveLeft(void *);
s32 canMoveRight(void *);
u8 *getPlayerControlState(void *);

#define CALL_E(s, off) (e = *(u8 **)(s), e += (off), sub_08000278((s) + *(s16 *)e, *(s32 *)(e + 4)))

static inline void VCall1(u8 *p, s32 a) {
    u8 *q = *(u8 **)(p + 0x30);
    sub_0800027C(p + *(s16 *)(q + 0x18), a, *(s32 *)(q + 0x1C));
}

/**
 * Handles another variant of the player's walking movement state: reads directional input bits and
 * applies horizontal movement, ground/fall transitions, or upward movement when the corresponding
 * controls and collision checks allow it.
 */
void handlePlayerWalkMovementVariant2(u8 *player) {
    u8 *e;

    if (**(u8 **)(player + 0x1C0) != 0) {
        CALL_E(player, 0x130);
    } else {
        if ((CALL_E(player, 0xC8) >> 5) & 1) {
            VCall1(*(u8 **)(player + 0x1C0), 1);
            if ((u8)canMoveLeft(player) != 0)
                CALL_E(player, 0x128);
        }
        if ((CALL_E(player, 0xC8) >> 4) & 1) {
            VCall1(*(u8 **)(player + 0x1C0), 0);
            if ((u8)canMoveRight(player) != 0)
                CALL_E(player, 0x128);
        }
        if ((getPlayerControlState(player)[8] >> 1) & 1)
            CALL_E(player, 0x160);
        if ((u8)isOnGround(player) == 0) {
            CALL_E(player, 0x180);
            CALL_E(player, 0x178);
        } else if ((getPlayerControlState(player)[8] & 1) && (u8)canMoveUpward(player) != 0) {
            CALL_E(player, 0x180);
            CALL_E(player, 0x138);
        }
    }
}
