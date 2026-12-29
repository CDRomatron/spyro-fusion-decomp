typedef struct {
    u8 active;
    u8 pad[7];
    s32 animId;
} MpSlotSprite;

typedef struct {
    u8 flags;
    u16 timer1;
    u16 timer2;
} __attribute__((packed)) MpSlotState;

typedef struct {
    u8 pad0[0x5C];
    MpSlotState state;
    u8 pad61[0xBC - 0x61];
    MpSlotSprite sprite;
    u8 padC8[0x10C - 0xC8];
    s32 timerOverflowAnim;
    s32 state7Anim;
    s32 timerMatchAnim;
    s32 state5Anim;
    s32 state1To3Anim;
    s32 state6Anim;
} MpPlayerSlotObj;

extern s32 gMpSpriteDataBase;
s32 getMpSpriteDataPtr(s32, s32);
void playMpSpriteAnimation(MpSlotSprite *, s32, s32);

static inline void ApplySelectedAnimation(MpSlotSprite *sprite, MpPlayerSlotObj *obj, s32 animId) {
    if (sprite->active)
        playMpSpriteAnimation(sprite, animId, 0);
    if (animId == getMpSpriteDataPtr(gMpSpriteDataBase, 0x12)) {
        s32 currentAnimId = sprite->animId;
        if (currentAnimId == obj->state1To3Anim || currentAnimId == obj->state5Anim || currentAnimId == obj->state6Anim || currentAnimId == obj->state7Anim)
            playMpSpriteAnimation(sprite, animId, 0);
    }
}

/**
 * Selects the multiplayer player-slot sprite animation from the object's state flags and timers, then applies it.
 * Uses the default animation for the normal state, overrides it for specific flagged/timed states, and forces a replay when the sprite is active or when returning to the default from selected transient animations.
 */
void updateMpPlayerSlotAnimation(MpPlayerSlotObj *obj) {
    s32 animId = getMpSpriteDataPtr(gMpSpriteDataBase, 0x12);

    if (obj->state.flags & 0xF0) {
        switch (obj->state.flags >> 4) {
        case 1:
        case 2:
        case 3:
            animId = obj->state1To3Anim;
            break;
        case 4:
            break;
        case 5:
            animId = obj->state5Anim;
            break;
        case 6:
            animId = obj->state6Anim;
            break;
        case 7:
            animId = obj->state7Anim;
            break;
        }
    } else if (obj->state.timer1 > 0x3B) {
        animId = obj->timerOverflowAnim;
    } else if (obj->state.timer2 == 0x3C) {
        animId = obj->timerMatchAnim;
        playMpSpriteAnimation(&obj->sprite, animId, 0);
    }
    ApplySelectedAnimation(&obj->sprite, obj, animId);
}
