typedef struct { s32 lo, hi; } Range;
typedef struct { Range x; Range y; Range *cardRange; } SpinTheWheelParams;
typedef struct {
    void *vtbl;
    u8 pad4[0x30];
    void *movie;
    void *cardIcon;
    void *gemIcon1;
    void *gemIcon2;
    void *noPrizeIcon;
    s32 unk48;
    s32 unk4C;
    void *wheelBase;
    void *wheelSprite;
    s32 unk58;
    s32 unk5C;
    s32 unk60;
    s32 unk64;
    s32 cardPrize;
    s32 unk6C;
    s32 unk70;
    s32 spinTimer;
    s32 spinAngle;
    s32 gemPrize1;
    s32 gemPrize2;
    s32 state;
} SpinTheWheel;
void sub_0800C568(SpinTheWheel *, s32);
s32 getRandomNumber(void);
s32 modulo(s32, s32);
u8 hasCard(s32, s32);
void initMoviePlayback(void *, void *, void *, s32);
void sub_0800B008(void *, s32, void *, s32);
void *sub_0800B164(void *);
s32 getCardCollection(s32);
s32 getGameProgress(void);
void setSpinTheWheelState(SpinTheWheel *, s32);
s32 sub_08034BFC(void);
void *allocateObject(s32);
extern u8 D_02005080[];
extern u8 D_089B5224[];
extern u8 D_0600A000[];

/**
 * Initializes the Spin the Wheel minigame: clears state, rolls random gem and card
 * prizes, sets up the wheel movie playback, and enters the initial state.
 */
SpinTheWheel *initSpinTheWheel(SpinTheWheel *wheel, SpinTheWheelParams *params)
{
    s32 i;
    sub_0800C568(wheel, 0x3C);
    wheel->vtbl = D_02005080;
    wheel->movie = 0;
    wheel->cardIcon = 0;
    wheel->unk48 = 0;
    wheel->unk4C = 0;
    wheel->wheelBase = 0;
    wheel->wheelSprite = 0;
    wheel->unk58 = 0;
    wheel->unk5C = 0;
    wheel->unk60 = 0;
    wheel->unk64 = 0;
    wheel->cardPrize = 0;
    wheel->unk6C = 0;
    wheel->unk70 = 0;
    wheel->spinTimer = 0;
    wheel->spinAngle = 0;
    wheel->gemPrize1 = 0;
    wheel->gemPrize2 = 0;
    wheel->state = 0;
    wheel->gemIcon1 = 0;
    wheel->gemIcon2 = 0;
    wheel->noPrizeIcon = 0;
    {
        s32 rnd = getRandomNumber();
        s32 hi = params->x.hi;
        s32 lo = params->x.lo;
        lo += modulo(rnd, hi - lo);
        wheel->gemPrize1 = lo;
    }
    {
        s32 rnd = getRandomNumber();
        s32 hi = params->y.hi;
        s32 lo = params->y.lo;
        lo += modulo(rnd, hi - lo);
        wheel->gemPrize2 = lo;
    }
    i = 0;
    do {
        Range *cardRange;
        s32 rnd = getRandomNumber();
        cardRange = params->cardRange;
        wheel->cardPrize = cardRange->lo + modulo(rnd, cardRange->hi);
        if (++i == 3)
            break;
    } while (hasCard(getCardCollection(getGameProgress()), wheel->cardPrize));
    wheel->movie = sub_0800B164(allocateObject(0x2BC));
    initMoviePlayback(wheel->movie, D_089B5224, D_0600A000, 0xF0);
    sub_0800B008(wheel->movie, sub_08034BFC(), (void *)0x06000000, 0xF0);
    setSpinTheWheelState(wheel, 1);
    return wheel;
}
