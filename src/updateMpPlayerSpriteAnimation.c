typedef struct {
    u8 state;
    u8 pad1[3];
    s32 mode;
    s32 info;
    u8 padC[0x2C];
} Anim38;

typedef struct {
    u8 pad0[0x1C];
    Anim38 body;
    Anim38 part;
    u8 pad8C[0xC4 - 0x8C];
    s32 kind;
    u8 padC8[0xEC - 0xC8];
    s32 speed;
    s32 dir;
} Actor90A34;

extern s32 gMpPlayerAnimationSets[];
extern s32 D_03002E68[];
s32 mpGetAnimation(s32, s32);
void sub_08F9633C(Anim38 *, s32, s32);

/**
 * Updates a multiplayer player's body and part sprite animations based on
 * current direction and speed (idle/left/right or turning states).
 */
void updateMpPlayerSpriteAnimation(Actor90A34 *player) {
    if (player->dir == 0) {
        s32 speed = player->speed;
        if ((speed < 0 ? -speed : speed) <= 0xFF) {
            s32 anim = mpGetAnimation(gMpPlayerAnimationSets[player->kind], 1);
            Anim38 *partAnim = &player->part;
            if (partAnim->state != 0)
                sub_08F9633C(partAnim, anim, 0);
        } else if (speed < 0) {
            s32 anim = mpGetAnimation(gMpPlayerAnimationSets[player->kind], 2);
            Anim38 *partAnim = &player->part;
            if (partAnim->state != 0 || partAnim->info != anim)
                sub_08F9633C(partAnim, anim, 0);
        } else if (speed > 0) {
            s32 anim = mpGetAnimation(gMpPlayerAnimationSets[player->kind], 3);
            Anim38 *partAnim = &player->part;
            if (partAnim->state != 0 || partAnim->info != anim)
                sub_08F9633C(partAnim, anim, 0);
        }
    } else if (player->dir == -1) {
        Anim38 *bodyAnim = &player->body;
        s32 currentAnim = bodyAnim->info;
        if (currentAnim != mpGetAnimation(D_03002E68[0], 0)) {
            sub_08F9633C(bodyAnim, mpGetAnimation(D_03002E68[0], 0), 0);
            {
                Anim38 *partAnim = &player->part;
                sub_08F9633C(partAnim, mpGetAnimation(gMpPlayerAnimationSets[player->kind], 0), 0);
            }
        }
    } else if (player->dir == 1) {
        Anim38 *bodyAnim = &player->body;
        if (player->body.state != 0) {
            sub_08F9633C(bodyAnim, mpGetAnimation(D_03002E68[0], 1), 0);
            bodyAnim++;
            sub_08F9633C(bodyAnim, mpGetAnimation(gMpPlayerAnimationSets[player->kind], 1), 0);
        }
    }
}
