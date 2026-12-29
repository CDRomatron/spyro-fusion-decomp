struct MovementInput { u32 flags; u32 f4; u8 moving:1; };
struct PlayerMoveFlags { u8 x0:1; u8 x1:1; u8 x2:1; u8 x3:1; u8 x4:4; };

#define MIN(a, b) ((a) < (b) ? (a) : (b))

/**
 * Updates the player's horizontal movement velocity and accumulated position from input flags.
 * Applies input-driven acceleration or friction when idle, clamps velocity to a limit, and advances the horizontal position.
 */
void updatePlayerHorizontalMovement(u8 *player, struct MovementInput *input) {
    u32 flags = input->flags;
    s32 baseSpeed = 0, targetVel = 0, delta;
    if ((player[0x255] == 0) && (player[0x254] == 0)) {
        u32 moving;
        struct PlayerMoveFlags *moveFlags;
        if (!((u8)flags & 2)) {
            u32 s = flags >> 8;
            u32 h = 3;
            h &= s;
            if (h)
                baseSpeed = 0x50;
        }
        moving = input->moving;
        moveFlags = (struct PlayerMoveFlags *)(player + 0x238);
        moveFlags->x1 = moving;
        moveFlags->x3 = (flags << 30) >> 31;
    }
    if ((u8)flags & 0x20) targetVel = -0xA0;
    if (flags & 0x10) targetVel = 0xA0;
    delta = 0;
    if (targetVel != 0) {
        delta = (targetVel + baseSpeed) >> 1;
    } else {
        s32 vel = *(s32 *)(player + 0x234);
        if (vel != 0) {
            s32 inv = -vel;
            if (inv < 0) inv += 3;
            delta = inv >> 2;
            if (delta == 0) {
                delta = -1;
                if (vel < 0) delta = 1;
            }
        }
    }
    {
        s32 maxVel = (baseSpeed != 0) ? 0xF0 : 0xA0;
        s32 *velPtr = (s32 *)(player + 0x234);
        s32 minVel = -maxVel;
        s32 newVel = *velPtr + delta;
        s32 clamped;
        if (newVel < minVel) newVel = minVel;
        clamped = newVel;
        if (clamped > maxVel) clamped = maxVel;
        *velPtr = clamped;
        newVel = *(s32 *)(player + 0x230) + clamped;
        if (newVel < 0) newVel = 0;
        newVel = MIN(newVel, 0x2000);
        *(s32 *)(player + 0x230) = newVel;
    }
}
