typedef struct {
    u8 pad[0xC];
    s32 frameCount;
} SpinWheelAnim;

typedef struct {
    u8 pad[0x20];
    SpinWheelAnim *anim;
    u8 hidden;
} SpinWheelSprite;

typedef struct {
    u8 pad0[0x38];
    SpinWheelSprite *cardIcon;
    SpinWheelSprite *gemIcon1;
    SpinWheelSprite *gemIcon2;
    SpinWheelSprite *noPrizeIcon;
    u8 pad48[8];
    SpinWheelSprite *wheelBase;
    SpinWheelSprite *wheelSprite;
    u8 pad58[0x68 - 0x58];
    s32 cardPrize;
    s32 unk6C;
    s32 unk70;
    s32 spinTimer;
    s32 spinAngle;
    s32 gemPrize1;
    s32 gemPrize2;
    s32 state;
} SpinTheWheel;

s32 getRandomNumber(void);
s32 modulo(s32, s32);
void addCard(s32, s32);
u8 hasCard(s32, s32);
s32 getCardCollection(s32);
void addGems(s32, s32);
s32 getGameProgress(void);
void playSound(s32, void *, s32);
s32 getSoundPlayer(void);
void setSpriteAnimationMode(SpinWheelAnim *, s32);
extern u8 sSfxSpinPrize[], sSfxSpinNoPrize[], sSfxSpinStart[];

static inline void SetSpriteHidden(SpinWheelSprite *sprite, u8 hidden)
{
    sprite->hidden = hidden;
}

static inline s32 RandRange(s32 r, s32 base, s32 range)
{
    return modulo(r, range) + base;
}

/**
 * Sets the Spin the Wheel minigame state, updating animations, sounds, and prizes.
 * State 2 starts the spin, states 3-6 award a card/gems or nothing, and the state is stored on the object.
 */
void setSpinTheWheelState(SpinTheWheel *wheel, u32 state)
{
    switch (state) {
    case 0:
        wheel->unk6C = 0;
        break;
    case 1:
        wheel->wheelSprite->hidden = 0;
        setSpriteAnimationMode(wheel->wheelSprite->anim, 0);
        break;
    case 2:
        setSpriteAnimationMode(wheel->wheelBase->anim, 0);
        playSound(getSoundPlayer(), sSfxSpinStart, 0x100);
        setSpriteAnimationMode(wheel->wheelSprite->anim, 2);
        {
            SpinWheelAnim *anim = wheel->wheelSprite->anim;
            s32 frameCount = anim->frameCount;
            s32 random = getRandomNumber();
            frameCount *= 50;
            wheel->spinTimer = frameCount + RandRange(random, 500, 100);
        }
        break;
    case 3:
        SetSpriteHidden(wheel->gemIcon1, 1);
        SetSpriteHidden(wheel->gemIcon2, 1);
        SetSpriteHidden(wheel->noPrizeIcon, 1);
        if (!hasCard(getCardCollection(getGameProgress()), wheel->cardPrize))
            addCard(getCardCollection(getGameProgress()), wheel->cardPrize);
        playSound(getSoundPlayer(), sSfxSpinPrize, 0x100);
        break;
    case 4:
        SetSpriteHidden(wheel->cardIcon, 1);
        SetSpriteHidden(wheel->gemIcon2, 1);
        SetSpriteHidden(wheel->noPrizeIcon, 1);
        addGems(getGameProgress(), wheel->gemPrize1);
        playSound(getSoundPlayer(), sSfxSpinPrize, 0x100);
        break;
    case 5:
        SetSpriteHidden(wheel->cardIcon, 1);
        SetSpriteHidden(wheel->gemIcon1, 1);
        SetSpriteHidden(wheel->noPrizeIcon, 1);
        addGems(getGameProgress(), wheel->gemPrize2);
        playSound(getSoundPlayer(), sSfxSpinPrize, 0x100);
        break;
    case 6:
        SetSpriteHidden(wheel->cardIcon, 1);
        SetSpriteHidden(wheel->gemIcon1, 1);
        SetSpriteHidden(wheel->gemIcon2, 1);
        playSound(getSoundPlayer(), sSfxSpinNoPrize, 0x100);
        break;
    case 7:
        break;
    }
    wheel->state = state;
}
