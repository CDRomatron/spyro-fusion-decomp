void sub_08F7065C(void *, void *, s32, s32, s32);
void initMpSpriteAnimation(void *, s32);
void sub_08F6F914(s32, s32, s32 *, s32);
void sub_08F78E54(void *, s32);
s32 sub_08F6F814(s32, s32);
s32 getMpString(void *);
s32 sub_08F6EB1C(void *);
s32 sub_08F6EB7C(void *);
void sub_08F6E8EC(void *);
void sub_08F716DC(void *);
extern u8 D_030006C8;
extern s32 D_0200E4A4[2];
extern u8 gSpriteDefaultScale;
extern s32 gMpMatchState, D_0200FA20, gMpLabelFont, D_030006B8[];
struct MpMatchHud { u8 pad00[0x48]; s32 timer; u8 pad4C[0x38]; u8 stateFlags; };
typedef struct { s32 a, b; } Pair;
struct MpHudFrame { u8 sprite[0x38]; s32 posA[2]; s32 pos[2]; };

/**
 * Draws multiplayer match status overlays: shows a status sprite when enabled,
 * and centers the winning player's label near the end of a match. Then updates
 * the screen and triggers end-of-match handling when the match timer is low.
 */
void drawMpMatchStatus(struct MpMatchHud *screen) {
    struct MpHudFrame frame;
    u8 *stateFlags;
    void *matchState;
    void *font;
    void *text;
    s32 *pos;
    u8 hidden;
    u8 hidden2;
    s32 winnerIdx;
    s32 textWidth;
    s32 posY;
    stateFlags = &screen->stateFlags;
    if (*stateFlags == 0) {
        hidden = D_030006C8;
        if (hidden == 0) {
            *(Pair *)frame.posA = *(Pair *)D_0200E4A4;
            sub_08F7065C(stateFlags, frame.posA, (s32)&gSpriteDefaultScale, (s32)&gSpriteDefaultScale, hidden);
        }
    }
    matchState = &gMpMatchState;
    winnerIdx = sub_08F6EB7C(matchState);
    if (winnerIdx != -1 && screen->timer <= 0xEF) {
        hidden2 = D_030006C8;
        if (hidden2 == 0) {
            text = (void *)getMpString(&D_0200FA20);
            font = &gMpLabelFont;
            textWidth = sub_08F6F814((s32)font, (s32)text) + 0x10;
            {
                Pair zeroPos = {0, 0};
                *(Pair *)frame.pos = zeroPos;
            }
            frame.pos[0] = 0x78 - textWidth / 2;
            posY = 0x50;
            pos = frame.pos;
            pos[1] = posY;
            initMpSpriteAnimation(frame.sprite, D_030006B8[sub_08F6EB7C(matchState)]);
            sub_08F7065C(frame.sprite, pos, (s32)&gSpriteDefaultScale, (s32)&gSpriteDefaultScale, hidden2);
            pos[0] += 0x10;
            pos[1] -= 4;
            sub_08F6F914((s32)font, (s32)text, pos, 0);
            sub_08F78E54(frame.sprite, 2);
        }
    }
    sub_08F716DC(screen);
    if (sub_08F6EB1C(&gMpMatchState) <= 0xB3) sub_08F6E8EC(screen);
}
