extern "C" {
struct Point { s32 x, y; };             /* pixels */
/* the zero-length tail keeps such a local in memory */
struct StackPoint { Point v; s32 ext[0]; };
struct Method { s16 thisOffset; s16 unk2; void *function; };
void sub_08F8F288(void *, u8, void *);  /* calls its third argument */
void sub_08F8F284(void *, void *);      /* calls its second argument */
struct Animation { u8 unk0[0x2C]; Method *vtable; };
struct Icon { Method *vtable; Point pos; u8 unkC[0x14]; Animation *animation; };
struct IconScreen { u8 unk0[0x18]; Icon *powerUpIcons[7]; Icon *marker; };

/* entries of the vtables */
#define ANIMATION_SET_HFLIP 3
#define ANIMATION_SET_VFLIP 4
#define ICON_DRAW 3

#define CALL_ANIMATION(object, index, arg) { Animation *self = (object); Method *methods = self->vtable; \
    sub_08F8F288((u8 *)self + methods[index].thisOffset, arg, methods[index].function); }
#define CALL_ICON(object, index) { Icon *self = (object); Method *methods = self->vtable; \
    sub_08F8F284((u8 *)self + methods[index].thisOffset, methods[index].function); }

struct Sprite;
void mpInitSprite(Sprite *, s32);
void mpDestroySprite(Sprite *, s32);
void mpSetSpritePalette(Sprite *, s32);
void mpSetSpriteHFlip(Sprite *, u8);
void mpSetSpriteVFlip(Sprite *, u8);
void mpDrawSprite(Sprite *, StackPoint *, void *, void *, s32);
struct Sprite {
    s32 words[14];
    inline void draw(StackPoint *pos, void *scaleX, void *scaleY) { mpDrawSprite(this, pos, scaleX, scaleY, 0); }
};
s32 mpGetAnimation(s32, s32);
s32 mpGetSessionPlayerCount(void *);
s32 mpGetPlayerCharacter(void *, s32);
s32 mpGetPlayerPowerUp(void *, s32);
s32 mpGetMarkedPlayer(void *);

extern u8 gMpSession[];
extern Point gMpCornerPositions[];
extern Point gMpOffscreenPosition;
extern u8 gMpCornerFlips[];             /* horizontal and vertical flip of each corner */
extern s32 gMpPowerUpIconAnimations[];
extern s32 gMpCornerFrameAnimations[];
extern s32 gMpPortraitAnimations[];     /* by character */
extern s32 gMpPlayerAnimationSets[];
extern u8 gMpSpriteScaleOne[];

/**
 * Draws one corner of the screen for each player in a link minigame: the portrait in the player's colors, the
 * frame around it, the icon of the player's power-up, and a marker if the player is the one singled out by the
 * game (such as the one carrying an object). The icons are shared by all corners, so each one is moved to the
 * corner, drawn, and put back off screen.
 */
void mpDrawPlayerCorners(IconScreen *screen) {
    Sprite portrait;
    Sprite frame;
    StackPoint portraitPos;
    StackPoint corner;
    s32 player = 0;
    s32 flip = 0;
    goto cond;
body:
    corner.v = gMpCornerPositions[player];
    if (mpGetPlayerPowerUp(gMpSession, player) >= 0 && gMpPowerUpIconAnimations[mpGetPlayerPowerUp(gMpSession, player)] != 0) {
        s32 offset = mpGetPlayerPowerUp(gMpSession, player) * 4;
        Icon **icon = screen->powerUpIcons;
        icon = (Icon **)((u8 *)icon + offset);
        CALL_ANIMATION((*icon)->animation, ANIMATION_SET_HFLIP, *(gMpCornerFlips + flip));
        CALL_ANIMATION((*icon)->animation, ANIMATION_SET_VFLIP, *(gMpCornerFlips + 1 + flip));
        (*icon)->pos = corner.v;
        CALL_ICON(*icon, ICON_DRAW);
        (*icon)->pos = gMpOffscreenPosition;
    }
    if (mpGetMarkedPlayer(gMpSession) == player) {
        CALL_ANIMATION(screen->marker->animation, ANIMATION_SET_HFLIP, *(gMpCornerFlips + flip));
        CALL_ANIMATION(screen->marker->animation, ANIMATION_SET_VFLIP, *(gMpCornerFlips + 1 + flip));
        screen->marker->pos = corner.v;
        CALL_ICON(screen->marker, ICON_DRAW);
        screen->marker->pos = gMpOffscreenPosition;
    }
    mpInitSprite(&portrait, gMpPortraitAnimations[mpGetPlayerCharacter(gMpSession, player)]);
    mpSetSpritePalette(&portrait, mpGetAnimation(gMpPlayerAnimationSets[player], 1));
    portraitPos.v = corner.v;
    if (player <= 1) {
        /* top corners */
        Point *pos;
        do { pos = &portraitPos.v; } while (0);
        do { pos->y -= 3; } while (0);
    }
    portrait.draw(&portraitPos, gMpSpriteScaleOne, gMpSpriteScaleOne);
    mpInitSprite(&frame, gMpCornerFrameAnimations[player]);
    mpSetSpriteHFlip(&frame, *(gMpCornerFlips + flip));
    mpSetSpriteVFlip(&frame, *(gMpCornerFlips + 1 + flip));
    frame.draw(&corner, gMpSpriteScaleOne, gMpSpriteScaleOne);
    mpDestroySprite(&frame, 2);
    mpDestroySprite(&portrait, 2);
    flip += 2;
    player++;
cond:
    if (player < mpGetSessionPlayerCount(gMpSession))
        goto body;
}
}
